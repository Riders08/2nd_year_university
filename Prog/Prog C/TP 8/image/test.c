#include <stdio.h>
#include <stdlib.h>
#include "image.h"

typedef unsigned int uint;

void freeArrayOfArrays(int** tab, unsigned int H){
    if(tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0,i<H,i++){
        free(tab[i]);
    }
    free(tab);
}

int** initArray(unsigned int H, unsigned int W){
    int ** Array=calloc(H*sizeof(int *));
    if(Array==NULL) {
        fprintf(stderr,"error allocation memory!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<H;i++){
        Array[i]=malloc(W*sizeof(int));
        if(Array[i]==NULL){
            freeArrayOfArrays(Array,H);
            fprintf(stderr,"error allocation memory!!!\n");
            exit(EXIT_FAILURE);
        }
    }
    return Array;
}

int** transpose(int** tab, unsigned int H, unsigned int W){
    if(tab==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<H;i++){
        if(tab[i]==NULL){
            fprintf(stderr,"error argument!!!\n");
            exit(EXIT_FAILURE);
        }
    }
    int ** tab2= initArray(W,H);
    if(tab2==NULL){
        fprintf(stderr,"error allocation memory!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i;i<H;i++){
        for(uint j;j<W;j++){
            tab[j][i]=tab[i][j];
        }
    }
    return tab2;
}