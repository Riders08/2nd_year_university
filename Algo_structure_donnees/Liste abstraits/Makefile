# Option de compilation
CC = gcc
CFLAGS = -std=c99 -Wall
LDLIBS = -lm
LDFLAGS = -L.

STUDENT=student

.PHONY: clean

ALL : $(STUDENT)

# Éditions de liens
student: student.o
	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

# Compilation
student.o: student.c student.h

# Commande automatique de suppression
clean:
	rm -f *.o $(STUDENT) *.exe
