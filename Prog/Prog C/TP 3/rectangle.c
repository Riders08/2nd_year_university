#include <stdio.h>
#include <stdlib.h>

typedef unsigned int uint;

typedef struct rectangle{
    uint width;
    uint height;
};

typedef struct rectangle rectangle;

void freedom(rectangle* commande){
    if(commande!=NULL){
        free(commande);
    }
}



rectangle* createArrayofRectangles(size_t size){
    if(size<2){
        fprintf(stderr,"Invalid Argument defined!\n");
        exit(EXIT_FAILURE);
    }
    rectangle* tab=(rectangle*)malloc(size*sizeof(rectangle));
    if(tab==NULL){
        fprintf(stderr,"Erreur de mémoire");
        exit(EXIT_FAILURE);
    }
    /*for(uint i=0;i<size;i++){
        tab[i]=i;
    }*/
    return tab;
}

int main(int argc,char* argv[]){
    if(argc<2){
        fprintf(stderr,"Invalid argument!\n");
        exit(EXIT_SUCCESS);
    }
    size_t size=argc-1;
    rectangle* rectangle=createArrayofRectangles(size);
    for(uint i=1;i<=size;i++){
        rectangle[i].width=atoi(argv[i]);
        rectangle[i].height=atoi(argv[i]);
    }
    for(uint j=0;j<size;j++){
        printf("%u %u\n",rectangle[j-1].width,rectangle[j-1].height);
    }
    freedom(rectangle);
    return EXIT_SUCCESS;
}