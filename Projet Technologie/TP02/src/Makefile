# Option de compilation
CC = gcc
AR = ar
CFLAGS = -std=c99 -Wall
LDLIBS = -lm -lgame
LDFLAGS = -L.

GAME=game_text

.PHONY: clean

ALL : $(GAME) libgame.a

# Éditions de liens
game_text: game_text.o libgame.a
	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

# Compilation
game_text.o: game_text.c game.h game_aux.h

# Commande automatique de suppression
clean:
	rm -f *.o $(GAME) *.exe
