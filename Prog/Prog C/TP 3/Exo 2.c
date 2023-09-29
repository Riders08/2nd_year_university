#include <stdlib.h>
#include <stdio.h>

typedef unsigned int uint;

void usage(char * command) {
    fprintf(stderr,"%s <integer array size> \n", command);
    exit(EXIT_FAILURE);
}

int main(int argc, char* argv[]) {
    if(argc<=2){
        usage(argv[0]);
    }
    unsigned int n=argc-1;
    int* tab;
    tab=(int*) malloc(n*sizeof(int));
    if(tab==NULL){
        fprintf(stderr,"invalid argument!\n");
        exit(EXIT_FAILURE);
    }
    printf("[ ");
    for(uint i=n;i>0;i--){
        tab[i]=atoi(argv[i]);
        printf("%d ",tab[i]);
    }
    printf("]\n");

    free(tab);
    tab=NULL;
    return EXIT_SUCCESS;
}