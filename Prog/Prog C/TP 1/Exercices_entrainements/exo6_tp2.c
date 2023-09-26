#include <stdio.h>
#include <stdlib.h>
#define N 5

int main(void){
    int a = 1, b = 2, c = 3;
    int tab[N]; /*tab=[0,0,0,0,0]*/
    for(int i = 0; i<N;i++){
        tab[i]=N-i; /*tab=[5,4,3,2,1]*/
    }
    *(tab + tab[a + *(tab + b)]) += *(tab+a); /* donc tab[1]=4+4=8 */
    c-= tab[tab[*(tab+b)]]; /*c=0*/
    tab[*(tab + b/*8*/ - *(tab+4)/*5*/) - *(tab+c)/*1*/]  = tab[0]; /*donc tab[2]=5*/

    for(int i = 0; i<N; i++){
        printf("%d ",tab[i]);
    }
    printf("\n");/*affiche chaqu'uns des éléments compris dans le tableau*/
    return EXIT_SUCCESS;
}