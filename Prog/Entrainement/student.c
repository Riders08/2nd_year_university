#include <stdlib.h>
#include <stdio.h>
#include "dynIntArray.h"

typedef unsigned int uint;


dynIntArray* createArray(uint capacity){
    dynIntArray* array=malloc(sizeof(dynIntArray));
    if(array==NULL){
        fprintf(stderr,"error allocation memory!\n");
        exit(EXIT_FAILURE);
    }
    int * tab=malloc(capacity*sizeof(int));
    if(tab <=0){
        fprintf(stderr,"error allocation memory!\n");
        exit(EXIT_FAILURE);
    }
    array->capacity=capacity;
    array->tab=tab;
    array->size=0;

    return array;
}

void addValueAt(dynIntArray* t, int val, uint ind){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    if(t->size<ind){
        fprintf(stderr,"error indexation!\n");
        exit(EXIT_FAILURE);
    }
    if(t->capacity==t->size){
        uint new_capacity=2*t->capacity;    
        int* tab2=realloc(t->tab,new_capacity*sizeof(int));
        if(tab2==NULL){
            fprintf(stderr,"error reallocation memory!\n");
            exit(EXIT_FAILURE);
        }
        t->tab=tab2;
        t->capacity=new_capacity;
    }    
    for(uint i=t->size;i>ind;i--){
        t->tab[i]=t->tab[i-1];
    }
    t->tab[ind]=val;
    t->size++;
}

void addValueAsLast(dynIntArray* t, int val){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    if(t->capacity==t->size){    
        int* tab2=realloc(t->tab,(2*t->capacity)*sizeof(int));
        t->capacity=2*t->capacity;
        if(tab2==NULL){
            fprintf(stderr,"error reallocation memory!\n");
            exit(EXIT_FAILURE);
        }
        t->tab=tab2;
    }
    t->tab[t->size]=val;
    t->size++;
}

void printArray(dynIntArray* t){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<t->size;i++){
        printf("%d ",t->tab[i]);
    }
    printf("\n");
}

dynIntArray* copy(dynIntArray* t){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    dynIntArray* array_copy=createArray(t->capacity);
    array_copy->tab=t->tab;
    array_copy->capacity=t->capacity;
    array_copy->size=t->size;
    return array_copy;
}

void deleteLastValue(dynIntArray* t){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    t->size--;
}

void deleteValueAt(dynIntArray* t, uint ind){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    if(t->size<ind){
        fprintf(stderr,"error indexation");
        exit(EXIT_FAILURE);
    }
    if(ind==t->size){
        deleteLastValue(t);
    }
    for(uint i=ind;i<t->size-1;i++){
        t->tab[i]= t->tab[i+1];
    }
    t->size--;
}

void deleteAllOccurencesOf(dynIntArray* t, int val){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<t->size-1;i++){
        if(t->tab[i]==val){
            deleteValueAt(t,i);
            i--;
        }
    }
}

uint size(dynIntArray* t){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    return t->size;
}

void freeArray(dynIntArray* t){
    if(t==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    if(t->tab>0 && t->size>0){
        free(t->tab);
        free(t);
    }
}

/** This main function is given as a sample and can 
 * be changed as needed for debugging purpose
 **/
int main(void){
    dynIntArray * p = createArray(5);
    if (p==NULL){
        fprintf(stderr,"Not enough memory!\n");
        return EXIT_FAILURE;
    }
    uint i;
    for (i=0 ; i<10 ; i++){
        addValueAt(p,20-i,i);
    }
    for (i = 10 ; i > 0 ; i--){
        addValueAsLast(p,20-i+1);
    }
    printArray(p);
    dynIntArray * p2 = copy(p);
    for (i = 5 ; i > 0 ; i--){
        deleteLastValue(p);
    }
    printArray(p);
    for (i = 5 ; i > 0 ; i--){
        deleteValueAt(p2,i);
    }
    printArray(p2);
    deleteAllOccurencesOf(p,12);
    printArray(p);
    freeArray(p);
    freeArray(p2);
    return EXIT_SUCCESS;
}