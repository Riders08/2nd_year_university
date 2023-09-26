#include <stdlib.h>
#include <stdio.h>
#include <assert.h>


int g1 ( int *p,int i ,int n){
    assert (i>=0 && i<n);
    return *(p+i);
}

int *g2 (int *p, int i, int n){
    assert(i>= 0 && i<n);
    return (p+i);
}

void g3(int *p, int n){
    int *q=p;
    for(int i =0;i<n;i++,q++)
        printf("%d\t%d\t%d\n", q[0], *q, *(p+i));
}

void g4(char *s){
    for (; *s != '\0';s++)
        printf("%c\t%c\n", *s,s[0]);
    
}


int main(void){
    int tab[]={10,5,7,8,9};
    char* s ="hello";
    g1(tab,0,5);
    *g2(tab,0,5);
    g3(tab,5);
    g4(s);
    return EXIT_SUCCESS;
}