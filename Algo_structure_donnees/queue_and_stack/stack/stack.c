#include "stack.h"

#include <assert.h>

struct _stack_t{
  size_t value;
  struct _stack_t *next;
};

stack_t * stack_push(stack_t *stack, size_t value){
  if(!stack||!value){
    fprintf(stderr,"error argument!!!\n");
    return (stack_t*)SIZE_MAX;
  }
  stack_t* new_stack=malloc(sizeof(stack_t));
  if(!new_stack){
    fprintf(stderr,"error allocation memory!!!\n");
    return (stack_t*)SIZE_MAX;
  }
  new_stack->value=value;
  if(!stack){
    fprintf(stderr,"La pile est vide de base!!!\n");
    new_stack->next=NULL;
    return new_stack;
  }
  else{
    new_stack->next=stack;
    
    return new_stack;
  }
}

stack_t * stack_pop (stack_t *stack){
  if(stack==NULL){
    fprintf(stderr,"error argument!!!\n");
    return (stack_t*)SIZE_MAX;
  }
  stack_t* new_stack=stack->next;
  free(stack);
  return new_stack;
}

size_t stack_peek (stack_t *stack){
  if(stack==NULL){
    fprintf(stderr,"error argument!!!!\n");
    return SIZE_MAX;
  }
  return stack->value;
}

bool stack_is_empty (stack_t *stack){
  if(stack==NULL){
    return true;
  }
  return false;
}

size_t stack_print (stack_t *stack, FILE *fd){
  if(!fd){
    fprintf(stderr,"error argument fd!!!\n");
    exit(EXIT_FAILURE);
  }
  size_t compteur=0;
  if(stack==NULL){
    fprintf(stderr,"error argument stack!!!\n");
    return compteur;
  }
  else{
    stack_t* tmp=stack;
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
}

void stack_delete (stack_t *stack){
  if(stack==NULL){
    fprintf(stderr,"error argument!!!\n");
    return;
  }
  stack_t* tmp=stack;
  while(tmp){
    stack_t* tmp2=tmp->next;
    free(tmp);
    tmp=tmp2;
  }
}
