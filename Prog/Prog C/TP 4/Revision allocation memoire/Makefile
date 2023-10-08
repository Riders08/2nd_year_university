CC=gcc
CFLAGS=-std=c99 -Wall 
LDLIBS= -lm
LDFLAGS= -L.

.PHONY: clean

REVIS=revision

#revision: revision.o
#	${CC} ${CFLAGS} $^ ${LDLIBS} ${LDFLAGS} -o $@

#revision.o: revision.c

REVIS2=revision2

revision2: revision2.o
	${CC} ${CFLAGS} $^ ${LDLIBS} ${LDFLAGS} -o $@

revision2.o: revision2.c

clean:
	rm -f ${REVIS} ${REVIS2} *.o *.exe
