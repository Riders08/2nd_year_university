#ifndef HANOI_H
#define HANOI_H

typedef struct _hanoi_t hanoi_t;


hanoi_t * hanoi_new(size_t plateau_numbers);
int  hanoi_play_move(hanoi_t * h, size_t towers, size_t towers_dst);
void hanoi_delete(hanoi_t * h);
size_t hanoi_display(hanoi_t * h, FILE * Fd);


#endif /*HANOI.H*/