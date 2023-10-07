#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef unsigned int uint;

struct res_sum_mean{
	double somme;
	double moyenne;
	bool reussit;
};

typedef struct res_sum_mean res_sum_mean_t;


bool summean1(double tab[],uint n,double* somme,double* moyenne){
	if(tab==NULL || n<=0){
		fprintf(stderr,"erreur d'arguments !\n");
		return false;
	}
	*somme=0;
	*moyenne=0;
	for(uint i=0;i<n;i++){
		(*somme)+=tab[i];
	}
	(*moyenne)=(*somme)/n;
	return true;
}

bool summean2(double tab[],uint n,double tab2[]){
	if(tab==NULL || n<=0){
		fprintf(stderr,"erreur d'arguments !\n");
		return false;
	}
	tab2[0]=0;
	tab2[1]=0;
	for(uint i=0;i<n;i++){
		(tab2[0])+=tab[i];
	}
	(tab2[1])=(tab2[0])/n;
	return true;
}

bool summean3(double tab[],uint n,res_sum_mean_t *sum){
	if(tab==NULL || n<=0){
		fprintf(stderr,"erreur d'arguments !\n");
		return false;
	}
	else{
		for(uint i=0;i<n;i++){
			sum->somme+=tab[i];
		}
		sum->moyenne=sum->somme/n;
		sum->reussit=true;
	}
	return sum->reussit;
}

int main(void){
	double tab[]={1,2,3,4,-5};
	double tab2[]={0,0};
	res_sum_mean_t sum;
	uint n=5;
	double somme=0;
	double moyenne=0;
	summean1(tab,n,&somme,&moyenne);
	printf("%lf\n",somme);
	printf("%lf\n",moyenne);
	summean2(tab,n,tab2);
	printf("somme = %lf and moyenne = %lf\n",tab2[0],tab2[1]);
	summean3(tab,n,&sum);
	printf("somme = %lf and moyenne = %lf\n",sum.somme,sum.moyenne);
	return EXIT_SUCCESS;
}