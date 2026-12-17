/*
 * char-ioctl.c
 * Simple character device driver for ioctl operation
 *
 * Copyright (C) 2010 DIGNSYS Inc.
 *
 */

#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>

#include <linux/fs.h>
#include <linux/cdev.h>
#include <asm/uaccess.h>
#include <asm/io.h>

#include <linux/device.h>

#include <linux/interrupt.h>
#include <linux/irq.h>

#include <linux/gpio.h>
#include <plat/gpio-cfg.h>

#define DEVICE_MAGIC 'k'
#define DEVICE_LED_ON	_IO (DEVICE_MAGIC, 1)
#define DEVICE_LED_OFF	_IO (DEVICE_MAGIC, 2)

struct cdev *cdev;
struct class *my_class;

int device_major = 253;
int device_minor = 0;
int number_of_devices = 1;

void *iobase;
unsigned long *rGPY5CON, *rGPY5PULL,*rGPY5DAT;

char rdata[50]="Bo Peep Bo Peep";
char wdata[50]="\0";

static irqreturn_t device_isr(int irq, void *dev_id)
{
	printk("IRQ number : %d\n",irq);
	return IRQ_HANDLED;
}

static int device_open (struct inode *inode, struct file *file)
{
	int result;

	printk (KERN_INFO "Hi! char device opened\n");
	/* Initialize GPIO port for LED */
	/* 
	 * DTK4412 : XmDATA0(D13), XmDATA1(D14), XmDATA2(D15)
	 *	     XmDATA0 : GPY5CON[0][3:0] => 0x1 = output
	 *	     XmDATA1 : GPY5CON[1][7:4] => 0x1 = output
	 *	     XmDATA2 : GPY5CON[2][11:8] => 0x1 = output
	 */
	/*
	 * 1. Initialize GPY5[0], GPY5[1], GPY5[2] as output port
	 *    GPY5CON [3:0] : 0001, [7:4] : 0001, [11:8] : 0001
	 */
	*rGPY5CON = (*rGPY5CON & ~0xfff) | (0x1 | (0x1<<4) | (0x1<<8));

	/*
	 * 2. Disable Pull-up for  GPY5[0:2]
	 *    GPY5PULL [0]:1, [1]:1, [2]:1
	 */
	*rGPY5PULL = (*rGPY5PULL & ~0x3f) | 0x7;

	/* standard GPIO handling routine */
	/* XEINT8:GPX1[0], XEINT9:GPX1[1], XEINT16:GPX2[0] */
	/* set GPX1[0] (line XEINT8) to 1 */
	result = gpio_request(EXYNOS4_GPX1(0), "GPX1");
	if (!result) {
		s3c_gpio_setpull(EXYNOS4_GPX1(0), S3C_GPIO_PULL_UP);
		gpio_direction_output(EXYNOS4_GPX1(0), 1);
		gpio_set_value(EXYNOS4_GPX1(0), 1);
		gpio_free(EXYNOS4_GPX1(0));
	}

	/* set GPX1[1] (line XEINT9) to 0 */
	result = gpio_request(EXYNOS4_GPX1(1), "GPX1");
	if (!result) {
		s3c_gpio_setpull(EXYNOS4_GPX1(1), S3C_GPIO_PULL_UP);
		gpio_direction_output(EXYNOS4_GPX1(1), 1);
		gpio_set_value(EXYNOS4_GPX1(1), 0);
		gpio_free(EXYNOS4_GPX1(1));
	}

	/* register interrupt */
	result = request_irq(IRQ_EINT(16), device_isr, IRQF_DISABLED | IRQ_TYPE_EDGE_FALLING, "extio", NULL);
	if (result) 
		printk (KERN_INFO "IRQ(%d) Register fail.\n",IRQ_EINT(16));

	return 0;
}

static int device_release (struct inode *inode, struct file *file)
{
	/* release interrupt */
	free_irq(IRQ_EINT(16),NULL);

	printk (KERN_INFO "Bye! char device closed\n");

	return 0;
}

static ssize_t device_read (struct file *filp, char *buff, size_t count, loff_t *offp)
{
	ssize_t result = 0;
	if (copy_to_user (buff, rdata, sizeof(rdata)-1)) 
		result = -EFAULT;
	else  {
		printk (KERN_INFO "wrote %d bytes\n", count);
		result = count;
	}
	return result;
}

static ssize_t device_write (struct file *filp, const char __user *buf, size_t count, loff_t *f_pos)
{
	ssize_t ret = 0;
	printk (KERN_INFO "Writing %d bytes\n", count);

	if (count>49) return -ENOMEM;
	if (count<0) return -EINVAL;
	if (copy_from_user (wdata, buf, count)) {
		ret = -EFAULT;
	}
	else {
		wdata[49]='\0';
		printk (KERN_INFO "Received: %s\n", wdata);
		ret = count;
  	}
	return ret;
}

static ssize_t device_ioctl (struct file *filp, unsigned int cmd, unsigned long arg)
{
	int ret=0;

	switch (cmd) {
		case DEVICE_LED_ON:
			//printk (KERN_INFO "DEVICE_LED_ON ioctl, LED location is %x\n",(unsigned int)arg);
			/*
			 * 3. Setup GPIO DATA
			 *    Active High Operation
			 */
			*rGPY5DAT = (*rGPY5DAT & ~0x7) | (1 << (arg & 0x7)) ;
			break;

		case DEVICE_LED_OFF:
			//printk (KERN_INFO "DEVICE_LED_OFF ioctl, LED location is %x\n",(unsigned int)arg);
			/*
			 * 3. Setup GPIO DATA
			 *    Active High Operation
			 */
			*rGPY5DAT = (*rGPY5DAT & ~0x7) ;
			break;

		default:
			break;
	}

	return ret;
}

struct file_operations device_fops = {
	.owner = THIS_MODULE,
	.open  = device_open,
	.release = device_release,
	.read  = device_read,
	.write  = device_write,
	.unlocked_ioctl = device_ioctl
};

static int __init init_device (void)
{
	int result;
	dev_t dev = 0;

	/* set iobase address */
	iobase  = ioremap(0x110001C0,0x10); /* args : address, size */
	rGPY5CON = (unsigned long *)(iobase+0x0);
	rGPY5DAT = (unsigned long *)(iobase+0x4);
	rGPY5PULL = (unsigned long *)(iobase+0x8);
	
	dev = MKDEV (device_major, device_minor);
	result = register_chrdev_region (dev, number_of_devices, "device");
	if (result<0) {
		printk ("device: can't get major number %d\n", device_major);
		return result;
	}

	/* dynamic allocation */
	cdev = cdev_alloc();
	cdev_init (cdev, &device_fops);
	result = cdev_add (cdev, dev , 1);
	if (result)
		printk (KERN_NOTICE "Error %d adding char device", result);

	/* creating your own class */
	my_class = class_create(THIS_MODULE, "test_class");
	if(IS_ERR(my_class)) {
		printk("Err: failed in creating class.\n");
		return -1;
	}

	/* register your own device in sysfs, 
	   and this will cause udevd to create corresponding device node */
	device_create(my_class,NULL, dev, NULL,"test_dev");

	printk ("Registered character driver\n");
	return 0;
}

static void __exit cleanup_device (void)
{
	dev_t devno = MKDEV (device_major, device_minor);

	/* release iobase mapping */
	iounmap(iobase);

	if (cdev)
		cdev_del (cdev);
	unregister_chrdev_region (devno, number_of_devices);

	/* destroy class */
	device_destroy(my_class, devno);
	class_destroy(my_class);
	printk ("Unregistered character driver\n");
}

module_init (init_device);
module_exit (cleanup_device);

MODULE_LICENSE ("GPL");
