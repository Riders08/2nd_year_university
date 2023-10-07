CC= gcc
AR=ar
CFLAGS= -std=c99 -Wall
LDLIBS= -lm 
LDFLAGS= -L

REVIS=revision
REVIS2=revision2

revision2: revision2.o
	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

#revision: revision.o 
#	$(CC) $(CFLAGS) $^ $(LDFLAGS) $(LDLIBS) -o $@

revision2.o: revision2.c
#revision.o: revision.c

.PHONY:clean
clean:
	rm -f *o $(REVIS) $(REVIS2) *exe 