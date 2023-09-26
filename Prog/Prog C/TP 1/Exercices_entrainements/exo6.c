#include <stdio.h>
#include <stdlib.h>
#define N 6


int main(void){
    int tab[N]={3, 1, 5, 9, 4,6};
    unsigned int i= 0;
    unsigned int compteur = 0;
    for(i;i<N;i++){
        if(tab[i]%3==0){
            compteur++;
        }
    }
    printf("%d\n",compteur);
    return EXIT_SUCCESS;
}



int main2(void){
    int tab[N]={3, 1, 5, 9, 4,6};
    unsigned int i= 0;
    int compteur2=0;
    while(i<N){
        if(tab[i]%3==0){
            compteur2++;
        }
        i++;
    }
    printf(" %d\n",compteur2);
    return EXIT_SUCCESS;
}