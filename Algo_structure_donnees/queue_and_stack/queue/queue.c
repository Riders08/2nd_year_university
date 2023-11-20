#include "queue.h"

#include <assert.h>

struct _queue_t{
  size_t value;
  struct _queue_t *next;
};

queue_t * queue_push (queue_t *queue, size_t value){
  queue_t* new_queue=malloc(sizeof(queue_t));
  if(new_queue == NULL){
    fprintf(stderr,"error allocation memory!!!\n");
    return NULL;
  }
  new_queue->next=NULL;
  new_queue->value=value;
  if(queue == NULL){
    fprintf(stderr,"error argument!!!\n");
    return new_queue;
  }
  queue_t* tmp=queue;
  while(tmp->next){
    tmp=tmp->next;
  }
  tmp->next=new_queue;
  return new_queue;
}

queue_t * queue_pop (queue_t *queue){
  if(queue==NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  if(!queue->next){
    //si il n'y a qu'un seul element dans la liste
    return queue;
  }
  queue_t *head=queue->next;
  queue->next=head->next;
  return head;
}

size_t queue_peek (queue_t *queue){
  if(queue==NULL){
    fprintf(stderr,"error argument!!!\n");
    return SIZE_MAX;
  }
  if(!queue->next->value){
    fprintf(stderr,"error argument!!!\n");
    return SIZE_MAX;
  }
  else{
    return queue->next->value;
  }
}

bool queue_is_empty (queue_t *queue){
  if(queue==NULL){
    return true;
  }
  return false;
}

size_t queue_print (queue_t *queue, FILE *fd){
  if(!fd){
    fprintf(stderr,"error argument fd!!!\n");
    exit(EXIT_FAILURE);
  }
  if(queue==NULL){
    fprintf(stderr,"error argument queue!!!\n");
    return 0;
  }
  size_t compteur=1;
  queue_t* tmp=queue->next;
  fprintf(fd,"[ ");
  while(tmp){
    fprintf(fd,"%ld ",tmp->value);
    tmp=tmp->next;
    compteur++;
  }
  fprintf(fd,"]\n");
  fprintf(fd,"Il y a un total de %ld elements dans cette file\n",compteur);
  return compteur;
}

void queue_delete (queue_t *queue){
  if(queue==NULL){
    fprintf(stderr,"error argument!!!\n");
    return;
  }
  queue_t* tmp=queue;
  while(tmp){
    queue_t* tmp2=tmp->next;
    free(tmp);
    tmp=tmp2;
  }
}
