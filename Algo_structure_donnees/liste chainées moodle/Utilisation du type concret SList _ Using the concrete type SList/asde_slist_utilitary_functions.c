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

bool asde_slist_belongs_to(SList L, int data){
    while (L != NULL) {
        if (asde_slist_data(L) == data) {
            return true;
        }
        L = asde_slist_next(L);
    }
    return false;
}

int asde_slist_position(SList L, int data){
    int position = 0;
    while (L != NULL) {
        if (asde_slist_data(L) == data) {
            return position;
        }
        L = asde_slist_next(L);
        position++;
    }
    return -1;
}

int asde_slist_nth(SList L, int n){
    int position = 0;
    while (L != NULL) {
        if (position == n) {
            return asde_slist_data(L);
        }
        L = asde_slist_next(L);
        position++;
    }
    return -1;  
}

int asde_slist_last(SList L){
    if (L == NULL) {
        return -1;
    }
    while (asde_slist_next(L) != NULL) {
        L = asde_slist_next(L);
    }
    return asde_slist_data(L);
}

SList asde_slist_append(SList L, int data){
    SList newNode = asde_slist_create_empty();
    asde_slist_prepend(newNode, data);
    if (L == NULL) {
        return newNode;
    }
    SList temp = L;
    while (asde_slist_next(temp) != NULL) {
        temp = asde_slist_next(temp);
    }
    asde_slist_insert_after(temp, newNode, asde_slist_data(newNode));
    return L;
}

void asde_slist_print_intList(SList L) {
    while (L != NULL) {
        printf("%d ", asde_slist_data(L));
        L = asde_slist_next(L);
    }
}

SList asde_slist_delete_last(SList L) {
    if (L == NULL) {
        return NULL;
    }
    if (asde_slist_next(L) == NULL) {
        return asde_slist_delete_list(L);
    }
    SList temp = L;
    while (asde_slist_next(asde_slist_next(temp)) != NULL) {
        temp = asde_slist_next(temp);
    }
    asde_slist_delete_after(temp, asde_slist_next(temp));
    return L;
}

SList asde_slist_delete_all(SList L, int data) {
    while (L != NULL && asde_slist_data(L) == data) {
        L = asde_slist_delete_first(L);
    }
    SList temp = L;
    while (temp != NULL && asde_slist_next(temp) != NULL) {
        if (asde_slist_data(asde_slist_next(temp)) == data) {
            asde_slist_delete_after(temp, asde_slist_next(temp));
        } else {
            temp = asde_slist_next(temp);
        }
    }
    return L;
}

// adds L2 onto the end of L1
SList asde_slist_concat(SList L1, SList L2) {
    if (L1 == NULL) {
        return L2;
    }
    SList temp = L1;
    while (asde_slist_next(temp) != NULL) {
        temp = asde_slist_next(temp);
    }
    asde_slist_insert_after(temp, L2, asde_slist_data(L2));
    return L1;
}

SList asde_slist_reverse(SList L) {
    SList prev = NULL;
    SList current = L;
    SList next = NULL;
    while (current != NULL) {
        next = asde_slist_next(current);
        asde_slist_insert_after(current, prev, asde_slist_data(current));
        prev = current;
        current = next;
    }
    return prev;
}
