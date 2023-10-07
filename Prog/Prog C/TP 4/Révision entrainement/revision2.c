#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

/*Écrire un programme contenant les fonctions suivantes~(sans utiliser de tableau ascii):
bool isDigit(int c) qui vérifie si le caractère c est un chiffre (0 à 9). Cette fonction retourne true ou false suivant le cas.
bool isLetter(int c) qui vérifie si le caractère c est une lettre (minuscule ou majuscule). Cette fonction retourne true ou false suivant le cas.
int toCapital(int c) qui retourne la majuscule correspondant au caractère c (et laisse le caractère inchangé s'il ne s'agit pas d'une lettre minuscule).
une fonction permettant de tester les précédentes.*/

bool isDigit(int c){
	if(c>=0 && c<=9){
		return true;
	}
	return false;
}

bool isLetter(int c){
	if(c>='a' && c<='z'){
		return true;
	}
	else if(c>='A' && c<='Z'){
		return true;
	}
	return false;
}

int toCapital(int c){
	if(isLetter(c)==false){
		return false;
	}
	int minMax='A'-'a';
	int maj;
	if(c>='A' || c<='Z'){
		maj=c;
	}
	else{
		maj=c-minMax;
	}
	return maj;
}

int main(void){
	int caractmin='c';
	int caractmaj='C';
	printf("%d\n",toCapital(caractmaj));
	printf("%d\n",toCapital(caractmin));
	return EXIT_SUCCESS;
}