#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include "asde_slist.h"
#include "asde_slist_utilitary_functions.h"

// erases the entire list
SList asde_slist_delete_list (SList L){
    while( !asde_slist_isEmpty(L) ){
        L = asde_slist_delete_first(L);
    }
    asde_slist_free(L);
    return NULL;
}

// tests whether the element belongs to a SList
bool asde_slist_belongs_to(SList L, int data){
    //TO DO
}

// gets the first position of the given element in a SList, -1 if not in the list
int asde_slist_position(SList L, int data){
    //TO DO
}

// returns the element in a SList at the given position, starting with 0
int asde_slist_nth(SList L, int n){
    //TO DO
}

// gets the last element in a SList
int asde_slist_last(SList L){
    //TO DO
}

// adds an element at the end of the list
SList asde_slist_append(SList L, int data){
   //TO DO
}

// prints a list of integers
void asde_slist_print_intList (SList L){
    //TO DO
}

// deletes the last element in a SList
SList asde_slist_delete_last (SList L){
    //TO DO
}

// deletes all occurrences of data in L
SList asde_slist_delete_all (SList L, int data){
    //TO DO
}

// adds L2 onto the end of L1
SList asde_slist_concat(SList L1,  SList L2){
    //TO DO
}

// reverses a SList and returns the new list
SList asde_slist_reverse(SList L){
    //TO DO
}
