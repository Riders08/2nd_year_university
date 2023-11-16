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

dlist_t * dlist_get_address (dlist_t *list, size_t index){
  if(list==NULL){
      fprintf(stderr,"error argument!!!\n");
      return NULL;
  }
  if(index==list){
    return &list->value;
  }
  dlist_t * tmp=list;
  size_t cpt=0;
  while(cpt<index){
    if(tmp->next==NULL){
      fprintf(stderr,"Error d'index memory\n");
      return 0;
    }
    tmp=tmp->next;
    cpt++;
  }  
  return &tmp->value;
}

size_t dlist_length (dlist_t *list){
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return NULL;
  }
  size_t length=0;
  while(list!=NULL){
    length++;
    list=list->next;
  }
  return length;
}

size_t dlist_print (dlist_t *list, FILE *fd){
  size_t compteur=3;
  printf(fd,"[ ");
  while(list!=NULL){
    printf("%zu ",list->value);
    compteur++;
    list=list->next;
  }
  printf(fd,"]\n");
  return compteur;
}

void dlist_delete (dlist_t *list){
  if(list==NULL){
    free(list);
  }
  dlist_t * tmp=list;
  while(tmp!=NULL){
    dlist_t * temp=tmp->next;
    free(tmp);
    tmp=temp;
  }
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

dlist_t * dlist_prepend (dlist_t *list, size_t value){
  if(list==NULL){
    dlist_t * new_list=malloc(sizeof(dlist_t));
    if(new_list==NULL){
      fprintf(stderr,"error allocation memory!\n");
      return NULL;
    }
    new_list->value=value;
    new_list->next=NULL;
    return new_list;
  }
  dlist_t * new_list=malloc(sizeof(dlist_t));
  if(new_list==NULL){
    fprintf(stderr,"error allocation memory!\n");
    return NULL;
  }
  new_list->value=value;
  new_list->next=list;
  return new_list;
}

/* This signature makes indistinguishable the copy of an empty list (NULL)
 * and an "out-of-memory" error. What can we do here? */
dlist_t * dlist_copy (dlist_t *list){
  if(list==NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  dlist_t * tmp=list;
  dlist_t * list_copy=malloc(sizeof(dlist_t));
  if(list_copy==NULL){
    fprintf(stderr,"error allocation memory!!!\n");
    return NULL;
  }
  while(tmp!=NULL){
    dlist_append(list_copy,tmp->value);
    tmp=tmp->next;
  }
  dlist_t* copy=list_copy->next;
  free(list_copy->value);
  free(list_copy);
  return copy;
}


dlist_t * dlist_concat (dlist_t *list1, dlist_t *list2){
  if(list1==NULL && list2==NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  if(list1==NULL){
    return list2;
  }
  if(list2==NULL){
    return list1;
  }
  dlist_t * tmp=list2;
  dlist_t * concat=dlist_copy(list1);
  if(concat==NULL){
    fprintf(stderr,"error allocation memory!!!\n");
    return NULL;
  }
  dlist_print(concat,stdout);
  while (tmp!=NULL){
    dlist_append(concat,tmp->value);
    tmp=tmp->next;
  }
  dlist_print(concat,stdout);

  printf("%d\n",dlist_length(concat));
  return concat;
}

dlist_t * dlist_swap (dlist_t *list, size_t index1, size_t index2){
  if(list==NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  if(index1==index2){
    return list;
  }
  if(index1>=dlist_length(list) || index2>=dlist_length(list)){
    return NULL;
  }
  dlist_t * tmp=list;
  dlist_t * valeur1=tmp;
  dlist_t * valeur2=tmp;
  for(size_t i=0;i<index1;i++){
    valeur1=valeur1->next;
  }
  for(size_t i=index2;i<dlist_length(tmp);i++){
    valeur2=valeur2->previous;
  }
  size_t temp=valeur1->value;
  valeur1->value=valeur2->value;
  valeur2->value=temp;
  return tmp;
}

dlist_t * dlist_insert_at (dlist_t *list, size_t index, size_t value){
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return NULL;
  }
  if(list==NULL && index==0){
    dlist_t * new_list=malloc(sizeof(dlist_t));
    if(new_list==NULL){
      fprintf(stderr,"error allocation memory");
      return NULL;
    }
    new_list->value=value;
    new_list->next=list;
    return new_list;
  }
  if(index==0){
    dlist_t * new_list=list;
    dlist_prepend(new_list,value);
    dlist_print(new_list,stdout);
    return new_list; 
  }
  dlist_t* tmp=list;
  for(unsigned int i=0;i<index-1;i++){
    if(tmp==NULL){
      fprintf(stderr,"error index!\n");
      return NULL;
    }
    tmp=tmp->next;
  }
  if(tmp==NULL){
    fprintf(stderr,"error demand!\n");
    return NULL;
  }
  dlist_t* tmp2=tmp->next;
  dlist_t* new_noeud=(dlist_t*)malloc(sizeof(dlist_t));
  if(new_noeud==NULL){
    fprintf(stderr,"error allocation memory !\n");
    return NULL;
  }
  new_noeud->value=value;
  new_noeud->next=tmp2;
  tmp->next=new_noeud;
  return list;
}

dlist_t * dlist_remove (dlist_t *list, size_t index){
  if(list==NULL || index==NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  dlist_t * new_list=list;
  if(index==0){
    dlist_print(new_list,stdout);
    dlist_t* tmp=new_list->next;
    free(tmp);
    new_list=tmp;
    dlist_print(new_list,stdout);
    return new_list;
  }
  else{
    for(int i=0;i<index;i++){
      new_list=new_list->next;
    }
    dlist_t* tmp=new_list->next;
    free(tmp);
    new_list=tmp;
    return new_list;
  }

}

dlist_t * dlist_find (dlist_t *list, size_t value){
  if(list==NULL){
    fprintf(stderr,"error argument!!!\n");
    return NULL;
  }
  else{
    dlist_t * tmp=list;
    dlist_print(tmp,stdout);
    while(tmp!=NULL){
      if(tmp->value==value){
        dlist_print(tmp,stdout);
        return tmp;
      }
      tmp=tmp->next;
    }
  }
  return NULL;
}

size_t dlist_find_index (dlist_t *list, size_t value){
  if(list!=NULL){
    dlist_t * tmp=list;
    size_t index=0;
    while(tmp!=NULL){
      if(tmp->value==value){
        return index;
      }
      tmp=tmp->next;
      index++;
    }
    return index;
  }
  return NULL;
}


dlist_t * dlist_reverse (dlist_t *list){
  if(list==NULL){
    fprintf(stderr,"error argument!\n");
    return NULL;
  }
  dlist_t * tmp=list;
  dlist_t * list_reverse=malloc(sizeof(dlist_t));
  if(list_reverse==NULL){
    fprintf(stderr,"error allocation memory!!!\n");
    return NULL;
  }
  while(tmp!=NULL){
    dlist_prepend(list_reverse,tmp->value);
    tmp=tmp->next;
  }
  dlist_t* final_list=list_reverse;
  while(final_list->next!=NULL){
    final_list=final_list->next;
  }
  free(final_list->next->value);
  return list_reverse;
}
