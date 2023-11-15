#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include "array.h"


int** createArrayOfArrays(uint size){
    if(size<=0){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    int **tab=malloc(size*sizeof(int *));
    if(tab==NULL){
        fprintf(stderr,"error allocation memory");
        exit(EXIT_FAILURE);
    }
    uint cpt=0;
    for(uint i=0;i<size;i++){
        int* tab_tab=malloc((i+1)*sizeof(int));
        if(tab_tab==NULL){
            fprintf(stderr,"error allocation memory of tab_tab");
            exit(EXIT_FAILURE);
        }
        for(uint j=0;j<i+1;j++){
            cpt++;
            tab_tab[j]=cpt;
        }
        tab[i]=tab_tab;
    }
    return tab;
}

void freeArrayOfArrays(int **array, uint size){
    if(array==NULL){
        fprintf(stderr,"tab déjà libérée\n");
    }
    if(size==0){
        free(array);
    }
    else{
        for(uint i=0;i<size;i++){
            free(array[i]);
        }
        free(array);
    }
}
// void printArrayOfArrays(int **array, uint size){}
// void writeArrayOfArraysInFile(int **array, uint size, char* fname){}
// int** readAndCheckArrayOfArraysFromFile(uint* p_size, char*fname){}

/** This main function is given as a sample and can 
 * be changed as needed for for debugging purposes
**/
int main() {
    srand(time(NULL));
    uint n = rand()%20;
    printf("Generating a random array of arrays of size %d\n", n);
    int **arr = createArrayOfArrays(n); // given function
    printArrayOfArrays(arr,n);
    writeArrayOfArraysInFile(arr,n,"foo");
    freeArrayOfArrays(arr,n); 
    arr=readAndCheckArrayOfArraysFromFile(&(n),"foo");
    printArrayOfArrays(arr,n);
    freeArrayOfArrays(arr,n);
    return EXIT_SUCCESS;
}
