# Option de compilation
CC = gcc
CFLAGS = -std=c99 -Wall
LDLIBS = -lm



slist=slist


.PHONY: clean

ALL : $(slist)

# Éditions de liens
slist: tester_asde_slist.o 
	$(CC) $(CFLAGS) $^  $(LDLIBS) -o $@


# Compilation
tester_asde_slist.o: asde_slist.c tester_asde_slist.c copy_asde_slist.h  copy_asde_slist_utilitary_functions.h


# Commande automatique de suppression
clean:
	rm -f *.o $(slist)