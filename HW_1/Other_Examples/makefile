# Makefile 
all: clean debug
debug:
	gcc -g -o main main.c in.c -IC:/msys64/ucrt64/include -LC:/msys64/ucrt64/lib -lncursesw
release: clean
	gcc -o main main.c in.c
prog: main.o in.o
	gcc -g -o main main.o in.o
main.o: main.c
	gcc -g -c -o main.o main.c
in.o: in.c
	gcc -g -c -o in.o in.c
clean:
	rm -rf *.o *.exe

#all:
#	gcc -o tmp_app main.c
#
help:
	@echo Hello World!

.PHONY: help