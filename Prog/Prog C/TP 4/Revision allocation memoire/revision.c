#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

static void usage(char * command) {
    fprintf(stderr,"%s <integer array size> \n", command);
    exit(EXIT_FAILURE);
}

void free_tab(int* tab){
	if(tab!=NULL){
    	free(tab);
	}
}


int main(int argc, char*argv[]) {
    if (argc != 2){
        usage(argv[0]);
    }
    int* tab;
	int* tab2;
    int size = atoi(argv[1]);
	tab = (int*) malloc(size * sizeof(int));
    if (tab == NULL) {
        fprintf(stderr, "not enough memory!\n");
        exit(EXIT_FAILURE);
    }
	tab2 = (int*) malloc(size * sizeof(int));
    if (tab2 == NULL) {
        fprintf(stderr, "not enough memory!\n");
        exit(EXIT_FAILURE);
    }
	/*tab*/
    // Use of the memory 
    for (int i=0; i<size; i=i+1){
        tab[i] = i;
    }
    for (int i=0; i<size; i=i+1){
        printf("tab[%d] = %d\n", i, tab[i]);
    }
	/*tab2*/
	// Use of the memory 
    for (int j=0; j<size; j++){
        tab2[j] = j;
    }
    for (int j=0; j<size; j++){
        printf("tab2[%d] = %d\n", j, tab2[j]);
    }
	free_tab(tab);
	free_tab(tab2);
    tab = NULL;
    return EXIT_SUCCESS;
}