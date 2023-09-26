# Option de compilation
CC = gcc
CFLAGS = -std=c99 -Wall
LDLIBS = -lm



hanoi_test=hanoi_test
complex=complex

.PHONY: clean

ALL : $(hanoi_test) $(complex)

# Éditions de liens
hanoi_test: hanoi_test.o 
	$(CC) $(CFLAGS) $^  $(LDLIBS) -o $@

complex: complex.o
	$(CC) $(CFLAGS) $^  $(LDLIBS) -o $@

# Compilation
hanoi_test.o:hanoi_test.c hanoi.c hanoi.h 
complex.o: complex.c complex.h

# Commande automatique de suppression
clean:
	rm -f *.o $(hanoi_test) $(complex) 