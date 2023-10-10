#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include "asde_slist.h"
#include "asde_slist_utilitary_functions.h"

int main(void){
    int n = 5;
    SList l1 = asde_slist_create_empty();
    for (int i=0; i<n; i++){
        l1 = asde_slist_append(l1, i);
    }
    
    printf("liste l1 apres asde_slist_append(l1, i): \n");
    asde_slist_print_intList(l1);
    printf("\n");
    
    int l_last = asde_slist_last(l1);
    int l_nth = asde_slist_nth(l1, n-1);
    printf("test asde_slist_last() : %s \n", (l_last == l_nth) ? " OK ":"Not OK");
    
    SList l1_reverse = asde_slist_reverse(l1);
    printf("liste asde_slist_reverse(l1): \n");
    asde_slist_print_intList(l1_reverse);
    printf("\n");
    
    int m = 4;
    SList l2 = asde_slist_create_empty();
    for (int i=0; i<m; i++){
        l2 = asde_slist_append(l2, i*20);
    }
    
    printf("liste l2: \n");
    asde_slist_print_intList(l2);
    printf("\n");
    
    l1 = asde_slist_concat(l1, l2);
    printf("liste l1 apres asde_slist_concat(l1,l2): \n");
    asde_slist_print_intList(l1);
    printf("\n");
    
    SList l4 = asde_slist_create_empty();
    l4 = asde_slist_append(l4, 1);
    l4 = asde_slist_append(l4, 1);
    l4 = asde_slist_append(l4, 2);
    l4 = asde_slist_append(l4, 3);
    l4 = asde_slist_append(l4, 1);
    l4 = asde_slist_append(l4, 1);
    l4 = asde_slist_append(l4, 5);
    l4 = asde_slist_append(l4, 6);
    l4 = asde_slist_append(l4, 1);
    printf("liste l4: \n");
    asde_slist_print_intList(l4);
    printf("\n");
    l4 = asde_slist_delete_all(l4, 1);
    printf("liste l4 apres asde_slist_delete_all(l4,1): \n");
    asde_slist_print_intList(l4);
    printf("\n");
    
    m = 10;
    SList l3 = asde_slist_create_empty();
    for (int i=0; i<m; i++){
        l3 = asde_slist_prepend(l3, i*20);
    }
    printf("liste l3: \n");
    asde_slist_print_intList(l3);
    printf("\n");
    
    while (!asde_slist_isEmpty(l3)){
        printf(" resultat de  asde_slist_delete_last(l3)\n");
        l3 = asde_slist_delete_last(l3);
        asde_slist_print_intList(l3);
        printf("\n");
    }
    l3 = asde_slist_delete_list(l3);
    
    l1 = asde_slist_delete_list(l1);
    l1_reverse = asde_slist_delete_list(l1_reverse);
    l2 = asde_slist_delete_list(l2);
    l4 = asde_slist_delete_list(l4);
    
    return EXIT_SUCCESS;
}
