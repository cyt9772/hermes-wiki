/*
 * test.c
 * Application test code for char device ioctl operation
 *
 * Copyright (C) 2010 DIGNSYS Inc.
 *
 */

#include <stdio.h>
#include <sys/types.h>
#include <sys/ioctl.h>
#include <unistd.h>
#include <fcntl.h>

#define DEVICE_MAGIC 'k'
#define DEVICE_LED_ON	_IO (DEVICE_MAGIC, 1)
#define DEVICE_LED_OFF	_IO (DEVICE_MAGIC, 2)

int main (void) 
{
	int fd;
	int i=0;
	int retval;

	fd = open ("/dev/test_dev",O_RDWR);
	if (fd < 0) {
	  printf ("fd open failed\n");
	  return -1;
	}
	printf ("/dev/test_dev opened ...\n");
	printf ("LED blink application start ....\n");

	while(1) {
			/* turn on the TEST LED of DTK4410 */
        		retval = ioctl(fd, DEVICE_LED_ON,i%3);
        		if (retval<0) {
                		printf("ERROR: LED ON CHRDEV IOCTL\n");
                		return;
        		}

			sleep(1);
			/* turn off the TEST LED of DTK4410 */
        		retval = ioctl(fd, DEVICE_LED_OFF,i%3);
        		if (retval<0) {
                		printf("ERROR: LED OFF CHRDEV IOCTL\n");
                		return;
        		}
			sleep(1);

			i++;
	}

	close (fd);
	printf ("/dev/test_dev closed ...\n");
	return 0;
}
