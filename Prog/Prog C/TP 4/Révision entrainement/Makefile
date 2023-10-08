CC= gcc
AR=ar
CFLAGS= -std=c99 -Wall
LDLIBS= -lm 
LDFLAGS= -L

REVIS=revision
REVIS2=revision2
REVIS3=revision3
REVIS4=revision4

revision4: revision4.o
	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

#revision3: revision3.o
#	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

#revision2: revision2.o
#	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

#revision: revision.o 
#	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

revision4.o: revision4.c revision3.h

#revision3.o: revision3.c 
#revision2.o: revision2.c
#revision.o: revision.c

.PHONY:clean
clean:
	rm -f *o $(REVIS) $(REVIS2) ${REVIS3} ${REVIS4} *exe 