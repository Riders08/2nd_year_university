#include "asde_queue.h"

// Structure de la file
struct QueueNode {
    int data;
    struct QueueNode *next;
};

struct Queue {
    struct QueueNode *first;  
    struct QueueNode *last;  
};

Queue asde_queue_create_empty(void) {
    Queue q=(Queue)malloc(sizeof(struct Queue));
    if(q == NULL){
        fprintf(stderr, "Erreur d'allocation de mémoire pour la file\n");
        exit(EXIT_FAILURE);
    }
    q->first = q->last = asde_slist_create_empty();
    return q;
}

bool asde_queue_isEmpty(Queue q){
    return asde_slist_isEmpty(q->first);
}

Queue asde_queue_enqueue(Queue q, int data){
    SList newElement = asde_slist_create_empty();
    newElement = asde_slist_prepend(newElement, data);
    if(asde_queue_isEmpty(q)){
        q->first = q->last = newElement;
    }
	else{
        q->last = asde_slist_insert_after(q->last, newElement, data);
    }
    return q;
}

Queue asde_queue_dequeue(Queue q) {
    if(asde_queue_isEmpty(q)){
        fprintf(stderr, "La file est vide. Impossible de retirer un élément.\n");
        return q;
    }
    q->first = asde_slist_delete_first(q->first);
    if(asde_queue_isEmpty(q)){
        q->last = asde_slist_create_empty();
    }
    return q;
}

int asde_queue_first(Queue q){
    if(!asde_queue_isEmpty(q)){
        return asde_slist_data(q->first);
    } 
	else{
        fprintf(stderr, "La file est vide. Aucun élément à l'avant de la file.\n");
        exit(EXIT_FAILURE);
    }
}

void asde_queue_free(Queue q){
    q->first = asde_slist_free(q->first);
    free(q);
}
