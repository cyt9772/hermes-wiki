
obj-m	:= dtk-chrdev.o

# KDIR : kernel directory
KDIR	:= /root/Work/linux-3.6.9

# PWD : module source directory
PWD	:= $(shell pwd)

# compiler
CC      := arm-none-linux-gnueabi-gcc

default:
	$(MAKE) -C $(KDIR) SUBDIRS=$(PWD) modules

app: app.c
	$(CC) -o app app.c

clean:
	rm -f *.ko *.mod.* .*.cmd *.o
	rm -f Module.symvers modules.order
	rm -rf .tmp_versions
	rm -f app
