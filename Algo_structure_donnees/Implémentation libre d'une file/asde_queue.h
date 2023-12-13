#ifndef ASDE_QUEUE_H
#define ASDE_QUEUE_H

#include <stdbool.h>
#include "asde_slist.h"

//TO DO

#endif /* ASDE_QUEUE_H */#ifndef ASDE_QUEUE_H
#define ASDE_QUEUE_H

#include <stdbool.h>
#include "asde_slist.h"

typedef struct Queue *Queue;

Queue asde_queue_create_empty(void);
bool asde_queue_isEmpty(Queue q);
Queue asde_queue_enqueue(Queue q, int data);
Queue asde_queue_dequeue(Queue q);
int asde_queue_front(Queue q);
void asde_queue_free(Queue q);

#endif /* ASDE_QUEUE_H */
