#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#include "asde_hashtable.h"

int h (key x)
{
    if (x == NULL){
        fprintf(stderr, "NULL pointer!\n");
        exit(EXIT_FAILURE);
    }
    int l = (int)strlen(x);
    int s = 0;
    int puiss_2 = 1;
    for (int i=l-1; i>=0; i--){
        s += puiss_2 * x[i];
        puiss_2 *= 2;
    }
    return s%M;
}

int linear_probing(key x, int (*h)(key), int i){
    return (h(x) + i) % M;
}

static void key_print(key x){
    printf(" \"%s\"\n", x);
}

int main (void){
    tableHash th;
    
    th = asde_htable_create (&h, &linear_probing);
    asde_htable_debug (th, key_print);
    if (asde_htable_isEmpty(th))
        printf("Test asde_htable_isEmpty(th) OK \n");
    else
        printf("Test asde_htable_isEmpty(th) NOT OK \n");
    char *s[]= {"acos", "char", "define", "exp", "float", "atan", "ceil", "floor"};
    printf("String sequence s = { ");
    for (int i=0; i<7; i++){
        asde_htable_insert(th, s[i]);
        printf(" %s ", s[i]);
    }
    printf("} \n");
    printf("Hash table's content following asde_htable_insert(th, s[i]), i=0..6 \n");
    asde_htable_debug(th, key_print);
    asde_htable_remove(th, "acos");
    if (asde_htable_find(th,"acos") == -1) 
        printf("Test asde_htable_find(th,acos) OK \n");
    else
        printf("Test asde_htable_find(th,acos) NOT OK \n");
    
    if (asde_htable_find(th,"char") == 9) 
        printf("Test asde_htable_find(th,char) OK \n");
    else
        printf("Test asde_htable_find(th,char) NOT OK \n");
    
    asde_htable_debug(th, key_print);
    
    return EXIT_SUCCESS;
}
