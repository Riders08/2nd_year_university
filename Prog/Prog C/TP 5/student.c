#include <stdlib.h>
#include <stdio.h>
#include "student.h"
 

dynIntArray* createArray(uint capacity){
    dynIntArray* Array=malloc(sizeof(dynIntArray));
    if(Array==NULL){
        fprintf(stderr,"error allocation memory!!!\n");
        exit(EXIT_FAILURE);
    }
    int* tab =malloc(capacity*sizeof(int));
    if(tab<=0){
        fprintf(stderr,"error allocation memory!!!\n");
        exit(EXIT_FAILURE);
    }
    Array->tab=tab;
    Array->capacity=capacity;
    Array->size=0;
    return Array;
}

void freeArray(dynIntArray* t){
    if(t==NULL){
        fprintf(stderr,"error argument!!!\n");
    }
    else{
        free(t->tab);
        free(t);
    }
}

void addValueAsLast(dynIntArray* t, int val){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(t->capacity==t->size){
        int * tab2=realloc(t->tab,2*(t->capacity*sizeof(int)));
        if(tab2==NULL){
            fprintf(stderr,"error allocation memory!!!\n");
            exit(EXIT_FAILURE);
        }
        t->tab=tab2;
        t->capacity=2*t->capacity;
    }
    t->tab[t->size]=val;
    t->size++;
}

void addValueAt(dynIntArray* t, int val, uint ind){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(t->size<ind){
        fprintf(stderr,"error index value!!!\n");
        exit(EXIT_FAILURE);
    }
    if(t->capacity==t->size){
        uint new_capacity =2 * t->capacity;
        int * tab2=realloc(t->tab,(new_capacity*sizeof(int)));
        if(tab2==NULL){
            fprintf(stderr,"error allocation memory!!!\n");
            exit(EXIT_FAILURE);
        }
        t->tab=tab2;
        t->capacity=new_capacity;
    }
    for(uint j=t->size;j>ind;j--){
        t->tab[j]=t->tab[j-1];
    }
    t->tab[ind]=val;
    t->size++;
}

void printArray(dynIntArray* t){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<t->size;i++){
        printf(" %d",t->tab[i]);
    }
    printf("\n");
}

dynIntArray* copy(dynIntArray* t){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    uint copy_capacity=t->capacity;
    dynIntArray* copy_array=malloc(sizeof(dynIntArray));
    if(copy_array==NULL){
        fprintf(stderr,"error allocation memory struct\n");
        exit(EXIT_FAILURE);
    }
    uint copy_size=t->size;
    int* copy_tab=malloc(copy_capacity*sizeof(int));
    if(copy_tab<=0){
        fprintf(stderr,"error allocation memory tab\n");
        exit(EXIT_FAILURE);
    }
    copy_array->capacity=copy_capacity;
    copy_array->size=copy_size;
    copy_array->tab=copy_tab;
    for(uint i=0;i<t->size;i++){
        copy_array->tab[i]=t->tab[i];
    }
    return copy_array;
}

void deleteLastValue(dynIntArray* t){
    if(t==NULL || t->tab==NULL || t->size==0){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    t->size--;
}

void deleteValueAt(dynIntArray* t, uint ind){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(t->size<ind){
        fprintf(stderr,"error index value!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=ind;i<t->size-1;i++){
        t->tab[i]=t->tab[i+1];
    }
    t->size--;
}

void deleteAllOccurencesOf(dynIntArray* t, int val){
    if(t==NULL || t->tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<t->size+1;i++){
        if(t->tab[i]==val){
            deleteValueAt(t,i);
        }
    }
}

uint size(dynIntArray* t){
    if(t==NULL || t->tab==NULL || t->size==0){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    return t->size;
}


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
    /*freeArray(p2);*/
    return EXIT_SUCCESS;
}