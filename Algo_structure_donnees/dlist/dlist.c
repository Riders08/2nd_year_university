#include "dlist.h"

#include <stdint.h>

struct _dlist_t
{
  size_t value;
  struct _dlist_t *next;
  struct _dlist_t *previous;
};

dlist_t * dlist_next (dlist_t *list){
  if(list==NULL || list->next ==NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  return list->next;
}

dlist_t * dlist_previous (dlist_t *list){
  if(list==NULL || list->previous==NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  return list->previous;
}

size_t dlist_get_value (dlist_t *list, size_t index){
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return 0;
  }
  for(unsigned int i=0;i<index;i++){
    if(list->next==NULL){
      fprintf(stderr,"Error d'index memory\n");
      return 0;
    }
    list=list->next;
  }
  return list->value;
}

dlist_t * dlist_set_value (dlist_t *list, size_t index, size_t value){
  if(list==NULL && index==list){
    return dlist_append(list,value);
  }
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return 0;
  }
  dlist_t* new_list = list;
  for(unsigned int i=0;i<index;i++){
    if(new_list->next==NULL){
      fprintf(stderr,"Error d'index memory\n");
      return 0;
    }
    new_list=new_list->next;
  }
  new_list->value=value;
  return list;
}

dlist_t *
dlist_get_address (dlist_t *list, size_t index)
{
  return NULL;
}

size_t dlist_length (dlist_t *list){
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return NULL;
  }
  size_t length=1;
  while(list!=NULL){
    length++;
    list=list->next;
  }
  return length;
}

size_t dlist_print (dlist_t *list, FILE *fd){
  size_t compteur=3;
  printf("[ ");
  while(list!=NULL){
    printf("%zu ",list->value);
    compteur++;
    list=list->next;
  }
  printf("]\n");
  return compteur;
}

void dlist_delete (dlist_t *list){

}

dlist_t * dlist_append (dlist_t *list, size_t value){
  if(list==NULL){
    fprintf(stderr,"error argument!!!\n");
    dlist_t* new_list = malloc(sizeof(dlist_t));
    if(new_list == NULL){
      fprintf(stderr,"error allocation memory!\n");
      return NULL;
    }
    new_list->previous=NULL;
    new_list->next=NULL;
    new_list->value=value;
    return new_list;
  }
  dlist_t * current = list;
  while(current->next != NULL){
   current = current->next; 
  }

  dlist_t* new_list = malloc(sizeof(dlist_t));
  if(new_list == NULL){
    fprintf(stderr,"error allocation memory!\n");
    return NULL;
  }

  new_list->value = value;
  new_list->next = NULL; 
  new_list->previous = current;
  current->next =  new_list;
  return list;
}

dlist_t *
dlist_prepend (dlist_t *list, size_t value)
{
  return NULL;
}

/* This signature makes indistinguishable the copy of an empty list (NULL)
 * and an "out-of-memory" error. What can we do here? */
dlist_t *
dlist_copy (dlist_t *list)
{
  return NULL;
}

dlist_t *
dlist_concat (dlist_t *list1, dlist_t *list2)
{
  return NULL;
}

dlist_t *
dlist_swap (dlist_t *list, size_t index1, size_t index2)
{
  return NULL;
}

dlist_t *
dlist_insert_at (dlist_t *list, size_t index, size_t value)
{
  return NULL;
}

dlist_t *
dlist_remove (dlist_t *list, size_t index)
{
  return NULL;
}

dlist_t *
dlist_find (dlist_t *list, size_t value)
{
  return NULL;
}

size_t
dlist_find_index (dlist_t *list, size_t value)
{
  return SIZE_MAX;
}

dlist_t *
dlist_reverse (dlist_t *list)
{
  return NULL;
}
