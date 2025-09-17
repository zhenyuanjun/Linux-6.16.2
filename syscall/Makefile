obj-m += my_module.o

# Build target
all:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) modules

# Clean target
clean:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) clean
