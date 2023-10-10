CC=gcc
CFLAGS= -std=c99 -Wall
LDLIBS= -lm

helloworld : foobar.o foo.o bar.o
	$(CC) $^ $(LDLIBS) -o $@

foo.o : foo.c foo.h
	$(CC) $(CFLAGS) -c $< -o $@

bar.o : bar.c bar.h
	$(CC) $(CFLAGS) -c $< -o $@

foobar.o : foobar.c foo.h bar.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm *o *exe helloworld
