
CFLAGS=-std=c99 -Wall


.PHONY : clean

ALL:matrix

matrix: main.o matrices.o matrices.h
	$(CC) $(CFLAGS) $^ -o $@

main.o: main.c matrices.o matrices.h
	$(CC) $(CFLAGS) $< -c $@

matrices.o: matrices.c matrices.h
	$(CC) $(CFLAGS) $< -c $@



clean:
	rm -f matrix *o