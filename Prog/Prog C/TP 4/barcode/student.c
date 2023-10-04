#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "barcode.h"



struct barCode generateBarCode(unsigned int size) {
  if(size<3){
    fprintf(stderr,"Erreur d'argument!\n");
    exit(EXIT_FAILURE);
  }
  struct barCode code;
  unsigned int * tab=malloc(size*sizeof(unsigned int ));
  if(tab<=0){
    fprintf(stderr,"Erreur d'allocation\n");
    exit(EXIT_FAILURE);
  }
  for(unsigned int i=0;i<size;i++){
    tab[i]=((rand()%5)+1);
  }
  code.size=size;
  code.code=tab;
  return code;
}

void freeBarCode(struct barCode b) {
  if(b.code!=NULL){
    free(b.code);
  }
}


void printLine(struct barCode b) {
    if (b.code == NULL || b.size < 3) {
        fprintf(stderr, "Code barre inexistant\n");
        exit(EXIT_FAILURE);
    }
    for(unsigned int i=0;i<b.size;i++) {
        if(i % 2 == 0) {
          for(unsigned int j=0;j<b.code[i];j++) { 
              printf("*");
          }
        } 
        else{
          for(unsigned int j=0;j<b.code[i];j++) { 
              printf(" ");
          }
        }
    }
    printf("\n");
}



void printBarCode(struct barCode b, unsigned int h) {
  if(b.code==NULL || h<=0){
    fprintf(stderr,"Erreur d'argument(s)!\n");
    exit(EXIT_FAILURE);
  }
  for(unsigned int i=0;i<h;i++){
    printLine(b);
  }
}
 


/** This main function is given as a sample and can
 * be changed as needed for debugging purpose
 **/
int main(int argc, char *argv[]) {
  struct barCode b;
  int seed = time(NULL);
  srand(seed);  // initialize the pseudo random generator seed
  unsigned int randSize = rand() % 10;  // generate a random number between 0 and 9;
  printf("Generating a bar code of size %u\n", randSize + 1);
  b = generateBarCode(randSize + 1); 
  printBarCode(b, 10);               
  freeBarCode(b);                    
  return EXIT_SUCCESS;
}