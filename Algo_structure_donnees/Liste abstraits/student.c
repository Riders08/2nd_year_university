#include<stdlib.h>
#include<stdio.h>
#include"student.h"


typedef struct struct_slist_t SL_t;

struct _ST_t{
    int valeur;
    struct_slist_t * new;
}_ST_t;

size_t SL_t_length(SL_t *list){
    return;
}

SL_t* SL_t_delete(SL_t *list,int index);

bool SL_t_find(SL_t *list,int valeur){
    return ;

}

int SL_t_append(SL_t *list,int valeur);
