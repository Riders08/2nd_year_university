#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <assert.h>
#include "main.h"

typedef unsigned int uint;

uint somme(uint a, uint b){
	return a+b;
}

uint difference(uint a, uint b){
	return a-b;
}

uint produit(uint a, uint b){
	return a*b;
}

uint divide(uint a, uint b){
	return a/b;
}

bool check_pair(uint a){
	if(a%2==0){
		printf("nombre pair\n");
		return true;
	}
	printf("nombre impair\n");
	return false;
}

bool multiple_of_3(uint a){
	if(a%3==0){
		printf("mutiple de 3\n");
		return true;
	}
	printf("Ce nombre n'est pas divisible par 3\n");
	return false;
}


int main(void){
	uint a=15,b=10;
	assert(a==5 && b==10); 

	somme(a,b);
	assert(somme(a,b)==25);

	difference(a,b);
	assert(difference(a,b)==5);

	produit(a,b);
	assert(produit(a,b)==150);

	divide(a,b);
	assert(divide(a,b)==1.5);

	check_pair(a);
	assert(check_pair(a)==false);

	multiple_of_3(a);
	assert(multiple_of_3(a)==true);

	multiple_of_3(b);
	assert(multiple_of_3(b)==false);

	return EXIT_SUCCESS;
}