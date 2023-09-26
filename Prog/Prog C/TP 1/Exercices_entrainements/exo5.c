#include <stdio.h>
#include <stdlib.h>
#define N 5

int main(void){
    int tab[N]= {2, 9, -6, 8, 4};
    unsigned int i = 0;
    int somme = 0;
    double moyenne = 0.0;
    for(i=0; i<N; i++){
        somme+=tab[i];
    }
    moyenne = somme/N;
    printf("%lf\n",moyenne);
    return EXIT_SUCCESS;  
}