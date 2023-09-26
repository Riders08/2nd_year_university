#include <stdio.h>
#include <stdlib.h>

/*Écrire un programme qui affiche la longueur d’une chaîne de caractères uniquement à l’aide
de pointeurs.*/

typedef unsigned int uint;

void compteur(char* s,uint *cpt){
    for(; *s!='\0';s++){
        (*cpt)++;
    }
    printf("%d\n",*cpt);
} 


int main(void){
    char* s="hello";
    uint cpt=0;
    compteur(s,&cpt);
    return EXIT_SUCCESS;
}



