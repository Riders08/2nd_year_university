#include <stdio.h>
#include <stdlib.h>
#include "asde_queue.h"

int main(void) {
    Queue myQueue = asde_queue_create_empty();
    myQueue = asde_queue_enqueue(myQueue, 42);
    myQueue = asde_queue_enqueue(myQueue, 13);
    myQueue = asde_queue_enqueue(myQueue, 7);
    printf("Front of the queue: %d\n", asde_queue_front(myQueue));
    myQueue = asde_queue_dequeue(myQueue);
    printf("Front of the queue after dequeue: %d\n", asde_queue_front(myQueue));
    asde_queue_free(myQueue);
    return EXIT_SUCCESS;
}
