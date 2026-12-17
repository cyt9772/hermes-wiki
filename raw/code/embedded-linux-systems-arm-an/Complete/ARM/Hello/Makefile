####################################################	
#
# NAME: Makefile for Windows environment
#
####################################################	 

####################################################
####     Tools and Source Path Definition       ####
####################################################
VERSION 	= 4.7.3
TARGET		= arm-none-eabi
TOOLDIR		= C:\Sourcery_CodeBench_Lite_for_ARM_EABI
LIBCDIR 	= $(TOOLDIR)/$(TARGET)/lib
LIBGCCDIR 	= $(TOOLDIR)/lib/gcc/$(TARGET)/$(VERSION)

AS		= $(TOOLDIR)/bin/$(TARGET)-as
CC		= $(TOOLDIR)/bin/$(TARGET)-gcc
LD 		= $(TOOLDIR)/bin/$(TARGET)-ld
OBJCOPY	 	= $(TOOLDIR)/bin/$(TARGET)-objcopy
OBJDUMP 	= $(TOOLDIR)/bin/$(TARGET)-objdump	  

SRC 		= $(wildcard *.c)
ASRC 		= $(wildcard *.S)

OBJS    	= $(SRC:.c=.o) $(ASRC:.S=.o)

####################################################
####             Option Definition              ####
####################################################
INCLUDE	= -nostdinc  -I. -I$(LIBGCCDIR)/include -I$(TOOLDIR)/$(TARGET)/libc/usr/include 

CFLAGS	=  -g -Os $(INCLUDE) -Wall -Wstrict-prototypes -fno-stack-protector -mcpu=cortex-a9 -march=armv7-a 
CFLAGS	+= -mfloat-abi=softfp -mfpu=neon -ftree-vectorize -mabi=aapcs-linux

LDFLAGS	= -Bstatic -T RAM.ld -Map $(OUTPUT).map 
OCFLAGS = -O binary -R .note -R .comment -S

OUTPUT = load

all: $(OUTPUT).bin

$(OUTPUT).bin : $(OBJS)
	$(LD) $(LDFLAGS) -o $(OUTPUT).elf $(OBJS) -L$(LIBGCCDIR) -lgcc
	$(OBJCOPY) $(OCFLAGS) $(OUTPUT).elf $@

%.o : %.S
	$(CC) -c $(CFLAGS) -o $@ $<
	
%.o : %.c
	$(CC) -c $(CFLAGS) -o $@ $<
	
clean:
	rm -f $(OBJS)
	rm -f $(OUTPUT).elf
	rm -f $(OUTPUT).map
	rm -f $(OUTPUT).bin

dep:
	$(CC) -M $(INCLUDE) $(SRCS) > .depend

ifeq (.depend,$(wildcard .depend))
include .depend
endif
