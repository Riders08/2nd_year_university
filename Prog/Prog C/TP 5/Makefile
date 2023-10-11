CFLAGS=-Wall -g -std=c99
all : student

student: student.o all.o
	$(CC) $^ -o $@

student.o : student.c student.h

clean:
	rm student student.o

.PHONY: all student