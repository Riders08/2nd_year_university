#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include "array.h"


int** createArrayOfArrays(uint size){
    if(size==0){
        fprintf(stderr,"error argument size!!!\n");
        exit(EXIT_FAILURE);
    }
    int** tab_tab=malloc(size*sizeof(int*));
    if(tab_tab==NULL){
        fprintf(stderr,"error allocation memory!!!\n");
        exit(EXIT_FAILURE);
    }
    uint cpt=1;
    for(uint i=0;i<size;i++){
        int* tab=malloc((i+1)*sizeof(uint));
        if(tab==NULL){
            fprintf(stderr,"error allocation memory de tab dans tab!!!\n");
            exit(EXIT_FAILURE);
        }
        for(uint j=0;j<i+1;j++){
            tab[j]=cpt;
            cpt++;
        }
        tab_tab[i]=tab;
    }
    return tab_tab;
}

void freeArrayOfArrays(int **array, uint size){
    if(array==NULL){
        fprintf(stderr,"error argument array!!!\n");
    }
    if(size==0){
        exit(EXIT_FAILURE);
    }
    else{
        if(array){
            for(uint i=0;i<size;i++){
                if(array[i]){
                    free(array[i]);
                }
            }
            free(array);
        }
    }
}

void printArrayOfArrays(int **array, uint size){
    if(array==NULL || size==0){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    printf("size = %d\n",size);
    for(uint i=0;i<size;i++){
        for(uint j=0;j<i+1;j++){
            printf(" %d",array[i][j]);
        }
        printf("\n");
    }
}
void writeArrayOfArraysInFile(int **array, uint size, char* fname){
    if(!array){
        fprintf(stderr,"error argument array!\n");
        exit(EXIT_FAILURE);
    }
    if(size==0){
        fprintf(stderr,"error argument size!\n");
        exit(EXIT_FAILURE);
    }
    if(!fname){
        fprintf(stderr,"error argument fname!\n");
        exit(EXIT_FAILURE);
    }
    FILE* file=fopen(fname,"w");
    if(!file){
        fprintf(stderr,"error create file named 'file'\n");
        exit(EXIT_FAILURE);
    }
    fprintf(file,"%d \n",size);
    for(uint i=0;i<size;i++){
        for(uint j=0;j<i+1;j++){
            fprintf(file,"%d ",array[i][j]);
        }
        fprintf(file,"\n");
    }
    fclose(file);
}
// Ecrire et tester une fonction readAndCheckArrayOfArraysFromFile qui lira la taille size 
//ainsi que le contenu d'un tableau de tableaux à partir d'un fichier dont le nom sera passé en paramètre à la fonction.
//La fonction devra vérifier que le contenu du fichier est le bon (compte tenu de size). 
//Le format du fichier d'entrée sera celui décrit dans l'exercice précédent et un exemple vous est donné. 
//La fonction devra retourner le tableau de tableaux nouvellement créé et indiquer la taille de ce dernier 
//en utilisant le pointeur p_size si le fichier est correct, et retournera NULL sinon. 
int** readAndCheckArrayOfArraysFromFile(uint* p_size, char*fname){
    if(p_size==0){
        fprintf(stderr,"error argument size!!!\n");
        exit(EXIT_FAILURE);
    }
    if(!fname){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    fscanf(foo,fname,)
}

/** This main function is given as a sample and can 
 * be changed as needed for for debugging purposes
**/
int main() {
    srand(time(NULL));
    uint n = rand()%10;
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
