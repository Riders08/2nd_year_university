#include "queue.h"

#include <assert.h>

struct _queue_t{
  size_t value;
  struct _queue_t *next;
};

queue_t * queue_push (queue_t *queue, size_t value){
  queue_t new_queue=malloc(sizeof(queue_t));
  if(new_queue == NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  new_queue->next=NULL;
  new_queue->value=value;
  if(queue == NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  queue_t* tmp=queue;
  while(!tmp->next){
    tmp=tmp->next;
  }
  tmp->next->value=new_queue;
  return queue;
}

queue_t * queue_pop (queue_t *queue){
  if(queue==NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }

}

size_t
queue_peek (queue_t *queue)
{
  return 0;
}

bool queue_is_empty (queue_t *queue){
  if(queue==NULL){
    fprintf(stderr,"error argument!!!\n");
    return false;
  }
  if(queue->value==NULL){
    
    return false;
  }
}

size_t
queue_print (queue_t *queue, FILE *fd)
{
  return 0;
}

void
queue_delete (queue_t *queue)
{
  return;
}
