#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

#define TAILLE 6;

typedef unsigned int uint;
// Ici je vais réviser mes différents cours fait précèdemment 

/*Écrire une fonction count_multiple_of_3 qui calcule et renvoie le nombre d'éléments multiples de 3 d'un tableau d'entiers positifs. 
Par exemple, pour le tableau [ 3 1 5 9 4 6 ], la fonction devra renvoyer 3. 
Si le tableau est de taille nulle, la fonction devra renvoyer un code d'erreur adapté de votre choix qui ne doit pas limiter les cas d'appels de la fonction.
Écrire une fonction display_multiple_of_3  qui affiche les éléments multiples de 3 d'un tableau d'entiers positifs.. Par exemple, pour le tableau [ 3 1 5 9 4 6 ], la fonction devra afficher [ 3 9 6 ].
En utilisant les fonctions précédemment définies, écrire une fonction main qui affiche les éléments multiples de 3, et leur nombre total, du tableau [ 3 1 5 6 4 9 ] puis du tableau [ 6 2 1 6 ].*/

uint count_multiple_of_3(int tab[],uint n){
	if(tab==NULL || n<=0){
		fprintf(stderr,"Erreur d'argument !\n");
		exit(EXIT_FAILURE);
	}
	uint compteur=0;
	for(uint i=0;i<n;i++){
		if(tab[i]%3==0){
			compteur++;
		}
	}
	return compteur;
}

void display_multiple_of_3(int tab[],uint n){
	printf("[ ");
	for(uint i=0;i<n;i++){
		if(tab[i]%3==0) {
			printf("%d ",tab[i]);
		}
	}
	printf("]\n");
}

int main(void){
	int tab[]={3,1,5,9,4,6};
	uint n=TAILLE;
	int tab2[]={6,2,1,6};
	uint n2=4;
	uint test=count_multiple_of_3(tab,n);
	printf("%u\n",test);
	display_multiple_of_3(tab,n);
	uint test2=count_multiple_of_3(tab2,n2);
	printf("%u\n",test2);
	display_multiple_of_3(tab2,n2);
	return EXIT_SUCCESS;
}