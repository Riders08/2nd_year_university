#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <string.h>
#include "array.h"

typedef unsigned int uint;

int addOne(int x){
    return x=x+1;
}

int MultiplyByTwo(int x){
    return 2*x;
}

void applyOpOnArray(int(*op)(int),int* tab,uint size){
    if(tab==NULL){
        fprintf(stderr,"error argument tab!!!\n");
        exit(EXIT_FAILURE);
    }
    if(size<=0){
        fprintf(stderr,"error argument size!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<size;i++){
        (tab[i])=(*op)((tab[i]));
    }
}

char* f1(long a,long b);
char *(*f2(int o))(long,long);
void f3(char*(*f)(long, long));
char *(*(*f4(double *d))(int))(long,long);
char *(*(*f5(char *(*f)(long, long)))(int))(long,long);
// int fseek(FILE* file, long offset, int whence) avec 
//SEEK_SET(debut de fichier), SEEK_CUR(position courrante) et SEEK_END fin de fichier

//long ftell(FILE * stream) retourne la position courrantes dans le fichiers

//void rewind(FILE* stream) ce remettre au début du fichier

//getc chope le caractère à la position courante ou l'on se situe

//fgetc(FILE * stream)

//fputc(int c, FILE * stream) retourne le code ASCII du caractère lu 
int nbCapitals(FILE *file){
    if(!file){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    long position_initial=ftell(file);
    rewind(file);
    int cpt=0;
    int i=fgetc(file);
    while(i!=EOF){
        if(i>='A' && i<='Z'){
            cpt++;
        }
        i=fgetc(file);
    }
    fseek(file,position_initial,SEEK_SET);
    return cpt;
}

/** This main function is given as a sample and can 
 * be changed as needed for for debugging purposes
**/
int main(int argc, char* argv[]) {

    if(strcmp("ex1", argv[1]) == 0){
        FILE * file=fopen("foo","r");
        nbCapitals(file);
        printf("%d\n",nbCapitals(file));
        fclose(file);
        return EXIT_SUCCESS;
    }
    if(strcmp("ex2", argv[1]) == 0){
        int tab[]={1,2,3,4,5};
        uint size=5;
        /*applyOpOnArray(&addOne,tab,size);
        printf("[ ");
        for(uint i=0;i<size;i++){
            printf("%d ",tab[i]);
        }
        printf("]\n");
        printf("==========================\n");
        applyOpOnArray(&MultiplyByTwo,tab,size);
        printf("[ ");
        for(uint i=0;i<size;i++){
            printf("%d ",tab[i]);
        }
        printf("]\n");*/
        printf("==========================\n");
        applyOpOnArray(&addOne,tab,size);
        applyOpOnArray(&addOne,tab,size);
        applyOpOnArray(&MultiplyByTwo,tab,size);
        applyOpOnArray(&addOne,tab,size);
        applyOpOnArray(&MultiplyByTwo,tab,size);
        printf("[ ");
        for(uint i=0;i<size;i++){
            printf("%d ",tab[i]);
        }
        printf("] BEAUTIFUL\n");
        printf("==========================\n");
    }
    else if(strcmp("ex3", argv[1]) == 0){
        char* f1(long a,long b);
        printf("ça va easy\n");
        char *(*f2(int o))(long,long);
        printf("ok ça va\n");
        void f3(char*(*f)(long, long));
        printf("ffff ok!\n");
        char *(*(*f4(double *d))(int))(long,long);
        printf("bon ça commence à faire long là !!!\n");
        char *(*(*f5(char *(*f)(long, long)))(int))(long,long);
        printf("MAIS TU TE FOUS DE MA GUEULE!!!!\n");

    }
    else{
        return EXIT_FAILURE;
    }
}
