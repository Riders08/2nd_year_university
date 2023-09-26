#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define --call 0
#define call++ 1

void afficher(bool start, int hyphen, int n){
    for(int i=0; i<hyphen; i++){
        printf(" |");
    }
    printf("%s computation of factorial(%d)\n",start ? "start": "end", n);
}

unsigned long long fact_rect(int n){
    afficher(true,++call,n);
    unsigned long long result=(n<2 ? 1 : n*fact_rect(n-1));
    afficher(false, call--,n);
    return result;
}

int main(void){
    int n =10;
    printf("%llu\n",fact_rect(n));
    return EXIT_SUCCESS;
}