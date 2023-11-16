#include "slist.h"

#include <stdint.h>

struct _slist_t
{
  size_t value;
  struct _slist_t *next;
};

slist_t * slist_append (slist_t *list, size_t value){
  slist_t* new_list=malloc(sizeof(slist_t));
  if(new_list==NULL){
    fprintf(stderr,"erreur d'allocation !\n");
    return NULL;
  }
  new_list->value=value;
  new_list->next=NULL;
  if(list==NULL){
    fprintf(stderr,"erreur d'arguments !\n");
    return new_list;
  }
  else{
    slist_t* tmp=list;
    while(tmp->next!=NULL){
      tmp=tmp->next;
    }
    tmp->next=new_list;
    return new_list;
  }
}

slist_t * slist_prepend (slist_t *list, size_t value){
  slist_t* tmp=list;
  slist_t* new_list=malloc(sizeof(slist_t));
  if(new_list==NULL){
    fprintf(stderr,"error allocation memory\n");
    return NULL;
  }
  new_list->value=value;
  new_list->next=tmp;
  return new_list;
}

void slist_delete (slist_t *list){
  if(list==NULL){
    fprintf(stderr,"erreur d'arguments\n");
    free(list);
  }
  else{
    slist_t* tmp=list;
    while(tmp!=NULL){
      slist_t* tmp2=tmp->next;
      free(tmp);
      tmp=tmp2;
    }
  }
}

size_t slist_length (slist_t *list){
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return NULL;
  }
  else{
    size_t length=0;
    while(list!=NULL){
      list=list->next;
      length++;
    }
    return length;
  }
}

size_t slist_get(slist_t *list, size_t index){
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

size_t slist_print (slist_t *list, FILE *fd){
  size_t compteur=3;
  fprintf(fd,"[ ");
  while(list!=NULL){
    printf("%zu ",list->value);
    compteur++;
    list=list->next;
  }
  fprintf(fd,"]\n");
  return compteur;
}


slist_t * slist_copy (slist_t *list){
  if(list==NULL){
    fprintf(stderr,"error arguments !\n");
    return NULL;
  }
  slist_t* copy;
  slist_t* pointeurs_noeuds;
  
  while(list!=NULL){
    slist_t* copy_list=(slist_t*)malloc(sizeof(slist_t));
    if(copy_list==NULL){
      fprintf(stderr,"error allocation memory!\n");
      return NULL;
    }
    copy_list->value=list->value;
    copy_list->next=NULL;
    if(pointeurs_noeuds==NULL){
      copy=copy_list; 
      pointeurs_noeuds=copy_list;
    }
    else{
      pointeurs_noeuds->next=copy_list;
      pointeurs_noeuds=copy_list;
    }
    list=list->next;
  }
  return copy;
}

//Pas sur de la fonction
slist_t * slist_concat (slist_t *list1, slist_t *list2){
  if(list1 == NULL || list2 == NULL){
    fprintf(stderr,"error arguments !\n");
    return NULL;
  }
  slist_t* list_supreme=slist_copy(list1);
  slist_t* noeuds=list_supreme;
  while(noeuds->next!=NULL){
      noeuds=noeuds->next;
  }
  noeuds->next=slist_copy(list2);
  return list_supreme;
}


slist_t * slist_insert_at (slist_t *list, size_t index, size_t value){
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return NULL;
  }
  if(index==0){
    return slist_prepend(list,value);
  }
  slist_t* tmp=list;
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
  slist_t* tmp2=tmp->next;
  slist_t* new_noeud=(slist_t*)malloc(sizeof(slist_t));
  if(new_noeud==NULL){
    fprintf(stderr,"error allocation memory !\n");
    return NULL;
  }
  new_noeud->value=value;
  new_noeud->next=tmp2;
  tmp->next=new_noeud;
  return list;
}

//Pas sur de la fonction
slist_t* slist_remove (slist_t *list, size_t index){
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return NULL;
  }
  if(index==0){
    slist_t* tmp=list->next;
    free(list->value);
    free(list);
    return tmp;
  }
  slist_t* tmp=list;
  for(unsigned int i=0;i<index-1;i++){
    if(tmp==NULL || tmp->next==NULL){
      fprintf(stderr,"error index\n");
      return NULL;
    }
    tmp=tmp->next;
  }
  if(tmp==NULL){
    fprintf(stderr,"error demand !\n");
    return NULL;
  }
  slist_t* tmp2=tmp->next;
  tmp2=tmp2->next;
  free(tmp2->value);
  free(tmp2); 
  return list;
}

slist_t* slist_find (slist_t *list, size_t value){
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return NULL;
  }
  while(list!=NULL){
    if(list->value==value){
      return list;
    }
    list=list->next;
  }
  return NULL;
}


size_t slist_find_index (slist_t *list, size_t value){
  if(list==NULL){
    fprintf(stderr,"error argument !\n");
    return NULL;
  }
  size_t index=0;
  while(list!=NULL){
    if(list->value==value){
      return index;
    }
    index++;
    list=list->next;
  }
  return index;
}

slist_t* slist_reverse (slist_t *list){
  if(list==NULL){
    fprintf(stderr,"error argument!\n");
    return NULL;
  }
  slist_t* reverse;
  slist_t* tmp=list;
  while(tmp!=NULL){
    slist_t* temp = tmp->next; 
    tmp->next = reverse;      
    reverse = tmp;           
    tmp = temp;
  }
  return reverse;
}

//Pas sur de cette fonction
slist_t* slist_sort (slist_t *list){
  return NULL;
}
