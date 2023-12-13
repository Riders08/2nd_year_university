#include <stdio.h>
#include <stdlib.h>
#include "asde_stack.h"

int main(void){
    int n = 13;
    Stack s = asde_stack_create_empty();

    printf("asde_stack_push(s, i), i=0,1,2,..., 12: \n");
    for(int i=0; i<n; i++){
        s = asde_stack_push(s, i);
    }

    printf("resultat de asde_stack_top(s) suivi de asde_stack_pop(s): \n");
    for(int i=0; i<n; i++){
        printf("%d ", asde_stack_top(s) );
        s = asde_stack_pop(s);
    }
    printf("\n");

    printf("test pile vide: ");
    asde_stack_isEmpty(s) ? printf("ok\n") : printf("not ok (la pile n'est pas vide)\n");

    printf("destruction de la pile avec asde_stack_free(s)\n");
    asde_stack_free(s);

    return EXIT_SUCCESS;
}