#include <stdio.h>
#include <stdlib.h>
#include "copy_asde_slist.h"

struct SCell{
    int data;
    struct SCell *next;
};

static void memoryError(void){
    fprintf(stderr, "Not enough memory!\n");
    exit(EXIT_FAILURE);
}

static SList asde_slist_alloc(void){
    SList p = (SCell*)malloc(sizeof(SCell));
    if (p == NULL)
        memoryError();
    p->next = NULL;
    return p;
}

void asde_slist_free(SList L){
    free(L);
}

SList asde_slist_create_empty(void){
    return NULL;
}

bool asde_slist_isEmpty(SList L){
    if(L==NULL){
        return true;
    }
    return false;
}

SList asde_slist_next(SList p){
    if(p==NULL){
        exit(EXIT_FAILURE);
    }
    else{
        return p->next;
    }
}

int asde_slist_data(SList p){
    if(p==NULL){
        exit(EXIT_FAILURE);
    }
    else{
        return p->data;
    }
}

SList asde_slist_prepend(SList L, int data){
    SList new_element=(SList)malloc(sizeof(struct SCell));
    if(new_element==NULL){
        memoryError();
    }
    new_element->data=data;
    return new_element->next=L;
}

SList asde_slist_delete_first(SList L){
    if(L==NULL){
        memoryError();
    }
    SList new_list=L;
    L=L->next;
    asde_slist_free(new_list);

    return new_list;
}
/*
SList asde_slist_insert_after(SList L, SList p, int data){
    // TO DO
}

SList asde_slist_delete_after(SList L, SList p){
    // TO DO
}
*/