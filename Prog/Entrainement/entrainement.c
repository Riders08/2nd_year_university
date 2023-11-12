#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "entrainement.h"

dynIntArray* createArray(uint capacity){
    if(capacity <= 0){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    dynIntArray* array=malloc(sizeof(dynIntArray));
    if(array==NULL){
        fprintf(stderr,"error allocation memory");
        exit(EXIT_FAILURE);
    }
    int* tab=malloc(capacity*sizeof(int));
    if(tab==NULL){
        fprintf(stderr,"error allocation memory tab\n");
        exit(EXIT_FAILURE);
    }
    array->tab=tab;
    array->capacity=capacity;
    array->size=0;
    return array;
}

void freeArray(dynIntArray* t){
    if(t==NULL){
        fprintf(stderr,"error argument\n");
    }
    else{
        if(t->tab!=NULL){
            free(t->tab);
        }
        free(t);
    }
}

void addValueAsLast(dynIntArray* t, int val){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(t->capacity==t->size){
        uint capacity=2*t->capacity;
        int* new_tab=realloc(t->tab,capacity*sizeof(int));
        if(new_tab==NULL){
            fprintf(stderr,"error allocation memory!\n");
            exit(EXIT_FAILURE);
        }
        t->tab=new_tab;
        t->capacity=capacity;
    }
    t->tab[t->size]=val;
    t->size++;
}

void deleteLastValue(dynIntArray* t){
    if(t==NULL || t->tab==NULL || t->size==0){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    t->size--;
}

void printArray(dynIntArray* t){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    printf("[ ");
    for(uint i=0;i<t->size;i++){
        printf("%d ",t->tab[i]);
    }
    printf("]\n");
}

uint size(dynIntArray* t){
    if(t==NULL||t->tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(t->size==0){
        return 0;
    }
    uint cpt=0;
    for(uint i=0;i<t->size;i++){
        cpt++;
    }
    return cpt;
}

void addValueAt(dynIntArray* t,int val,uint ind){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(ind<0 || ind>t->size){
        fprintf(stderr,"error argument index!\n");
        exit(EXIT_FAILURE);
    }
    if(t->capacity==t->size){
        uint capacity=2*t->capacity;
        int* new_tab=realloc(t->tab,capacity*sizeof(int));
        if(new_tab==NULL){
            fprintf(stderr,"error allocation memory!\n");
            exit(EXIT_FAILURE);
        }
        t->tab=new_tab;
        t->capacity=capacity;
    }
    for(uint i=t->size;i>ind;i--){
        int tmp=t->tab[i];
        t->tab[i+1]=tmp;
        t->tab[i]=0;
    }
    t->tab[ind]=val;
    t->size++;
}

void deleteValueAt(dynIntArray* t, uint ind){
    if(t==NULL || t->tab ==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(ind>t->size){
        fprintf(stderr,"error argument index !!!\n");
        exit(EXIT_FAILURE);
    }
    if(ind=t->size){
        deleteLastValue(t);
    }
    for(uint i=ind;i<t->size-1;i++){
        t->tab[i]=t->tab[i+1];
    }
    t->size--;
}

void deleteAllOccurencesOf(dynIntArray* t, int val){
    if(t==NULL || t->tab==NULL || t->size==0){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<t->size;i++){
        if(t->tab[i]==val){
            deleteValueAt(t,i);
            i--;
        }
    }
}

dynIntArray* copy(dynIntArray* t){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    dynIntArray* array=malloc(sizeof(dynIntArray));
    if(array==NULL){
        fprintf(stderr,"error allocation memory");
        exit(EXIT_FAILURE);
    }
    int* tab=malloc(t->capacity*sizeof(int));
    if(tab==NULL){
        fprintf(stderr,"error allocation memory tab\n");
        exit(EXIT_FAILURE);
    }
    array->capacity=t->capacity;
    array->size=t->size;
    for(uint i;i<t->size;i++){
        array->tab[i]=t->tab[i];
    }
    return array;
}