#include <stdlib.h>
#include <stdio.h>

void usage(char * command){
	fprintf(stderr,"%s erreur lors de l'initialisation !\n",command);
	exit(EXIT_FAILURE);
}


int main(int argc, char*argv[]) {
    if(argc<2){
		usage(argv[0]);
	}
	unsigned int length=argc-1;
	int * tab=(int*)malloc(length*sizeof(int));
	if(tab==NULL){
		fprintf(stderr,"erreur dans l'allocation de la mémoire !\n");
		exit(EXIT_FAILURE);
	}
	for(int i=1;i<argc;i++){
        tab[i-1]=atoi(argv[argc -i]);
    }
	printf("[ ");
	for(int i=0;i<length;i++){
		printf("%d",tab[i]);
		if (i < length-1) {
            printf(", ");
        }
	}
	printf("]\n");
	free(tab);
	tab=NULL;
	return EXIT_SUCCESS;
}