#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[]){
	if(argc<=1) {
		printf("Erreur d'arguments\n");
		return EXIT_FAILURE;
	}
	double som=0.0;
	for(int i=1;i<argc;i++){
		double valeur=atof(argv[i]);
		if(argv[i]<0){
			return EXIT_FAILURE;
		}
		else{
			som+=valeur;
		}
	}
	double res=som/(argc-1);
	printf("somme=%f\n",som);
	printf("moyenne=%f\n",res);
	return EXIT_SUCCESS;
}