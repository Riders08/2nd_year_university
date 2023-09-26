# Option de compilation
CC = gcc
CFLAGS = -std=c99 -Wall
LDLIBS = -lm
LDFLAGS = -L.

INTSET=intset

.PHONY: clean

ALL : $(INTSET)

# Éditions de liens
intset: intset.o
	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

# Compilation
intset.o: intset.c copy-intset.h

# Commande automatique de suppression
clean:
	rm -f *.o $(INTSET) *.exe
