#include "slist.h"

#include <stdint.h>

struct _slist_t
{
  size_t value;
  struct _slist_t *next;
};

slist_t * slist_append (slist_t *list, size_t value){
  if(list==NULL){
    slist_t* new_list=malloc(sizeof(slist_t));
    if(new_list==NULL){
      new_list->next=value;
      return NULL;
    }
  }
  slist_t* tmp=list;
  while(list->next!=NULL){
    list=list->next;
  }
  slist_t* new_list=malloc(sizeof(slist_t));
  if(new_list==NULL){
      new_list->next=value;
      return NULL;
  }
  else{
    new_list->value=value;
    new_list->next=NULL;
  }
  return tmp;
}

slist_t * slist_prepend (slist_t *list, size_t value){
  if(list==NULL){
    slist_t * new_list=malloc(sizeof(slist_t));
    if(new_list==NULL){
      new_list->next=value;
      return NULL;
    }
  }
  slist_t*tmp=list;
  slist_t* new_list=malloc(sizeof(slist_t));
  if(new_list==NULL){
      new_list->next=value;
      return NULL;
  }
  else{
    new_list->next=value;
    new_list->value=tmp;
  }
  return new_list;
}

void slist_delete (slist_t *list){
  while(list->next!=NULL){
    slist_t* tmp=list->next;
    free(list);
    list=tmp;
  }
}

size_t slist_length (slist_t *list){
  size_t compteur=0;
  while(list->next!=NULL){
    list=list->next;
    compteur++;
  }
  return compteur;
}

size_t slist_get (slist_t *list, size_t index){
  if(list==NULL){
    return 0;
  }
  for(unsigned int i=0;i<index;i++){
    list=list->next;
  }
  if(list->next==NULL){
    return 0;
  }
  else{
    return list->next;
  }
}

size_t
slist_print (slist_t *list, FILE *fd)
{
  return 0;
}

slist_t *
slist_copy (slist_t *list)
{
  return NULL;
}

slist_t *
slist_concat (slist_t *list1, slist_t *list2)
{
  return NULL;
}

slist_t *
slist_insert_at (slist_t *list, size_t index, size_t value)
{
  return NULL;
}

slist_t *
slist_remove (slist_t *list, size_t index)
{
  return NULL;
}

slist_t *
slist_find (slist_t *list, size_t value)
{
  return NULL;
}

size_t
slist_find_index (slist_t *list, size_t value)
{
  return 0;
}

slist_t *
slist_reverse (slist_t *list)
{
  return NULL;
}

slist_t *
slist_sort (slist_t *list)
{
  return NULL;
}
