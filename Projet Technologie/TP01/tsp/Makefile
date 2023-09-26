# Options de compilation
CC = gcc
AR = ar
CFLAGS = -std=c99 -Wall
LDFLAGS = -L.
LDLIBS = -lm

SOLVE=solve
CONVERT=convert

.PHONY : clean

ALL: $(SOLVE) $(CONVERT) libfb.a

#Création d'une bibliothèque statique
libfb.a : memoire.o matrice2d.o tsp.o
	$(AR) rcs $@ $^

#Editions de liens
solve: solve.o libfb.a
	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

convert: convert.o libfb.a
	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

#Compilations
convert.o: convert.c tsp.h matrice2d.h

solve.o: solve.c tsp.h matrice2d.h

memoire.o: memoire.c memoire.h

tsp.o: tsp.c tsp.h memoire.h matrice2d.h

matrice2d.o: matrice2d.c matrice2d.h memoire.h

# Commande automatique qui permet de supprimer les exécutables créer
clean:
	rm -f $(SOLVE) $(CONVERT) *a *o
