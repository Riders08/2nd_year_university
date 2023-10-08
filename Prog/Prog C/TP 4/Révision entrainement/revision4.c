#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "revision3.h"

void usage(char* command){
	fprintf(stderr,"erreur de segmentation !\n");
}


int main(int argc, char* argv[]){
	res_sum_mean_t sum;
	uint length=argc-1;
	if(argc<=2){
		usage(argv[0]);
		sum.reussit=false;
	}
	for(uint i=1;i<argc;i++){
		sum.somme+=atof(argv[i]);
	}
	sum.moyenne=sum.somme/length;
	sum.reussit=true;
	printf("somme = %lf and moyenne = %lf\n",sum.somme,sum.moyenne);
	return sum.reussit;
}