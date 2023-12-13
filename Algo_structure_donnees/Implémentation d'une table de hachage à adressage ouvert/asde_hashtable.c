#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#include "asde_hashtable.h"

char* DELETED = "deleted";

struct tableHash
{
    key *table;
    int (*h)(key);
    int (*s)(key, int (*hh)(key), int);
};

static void memoryError (void){
    fprintf(stderr, "NULL pointer!\n");
    exit(EXIT_FAILURE);
}

tableHash asde_htable_create (int (*h)(key), int (*s)(key, int (*hh)(key), int))
{
    tableHash th;
    th = (tableHash) malloc(sizeof(struct tableHash));
    if (th == NULL){
        memoryError();
    }
    th->table = (key*) malloc(sizeof(key)*M);
    if (th->table == NULL){
        memoryError();
    }
    for(int i=0; i<M; i++)
        th->table[i] = NULL;
    th->h = h;
    th->s = s;
    return th;
}

bool asde_htable_isEmpty(tableHash T){
    if(!T){
        fprintf("error argument!\n");
        exit(EXIT_FAILURE);
    }
    if(!T->table){
        fprintf("error argument of argument!\n");
        exit(EXIT_FAILURE);
    }
    for(int i = 0; i < M; i++){
        if(T->table[i] != NULL && strcmp(T->table[i], DELETED) != 0){
            return false;
        }
    }
    return true;
}

bool asde_htable_insert (tableHash T, key x)
{
    if (T == NULL){
        memoryError();
    }
    int i;
    int position = -1;
    
    for (i=0; i<M; i++){ /*A quoi sert cette boucle ?*/
        position = T->s(x, T->h, i);
        if ((*T).table[position] == NULL) /*Expliquez ce cas */
            break;
        if (!strcmp((*T).table[position],DELETED)) /*Expliquez ce cas */
            break;
    }
    if (i == M){
        printf(" Saturation\n");
        return false;
    }
    (*T).table[position]= x;
    return true;
}
/* Comment modifier la fonction précédente pour faire afficher un message*/
/* chaque fois que l'insertion génère une collision ? */


int asde_htable_find (tableHash T, key x){
    if(!T || !x){
        fprintf("error argument!\n");
        exit(EXIT_FAILURE);
    }
    if(!T->table){
        fprintf("error argument of argument!\n");
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < M; i++) {
        int position = T->s(x, T->h, i);
        if (T->table[position] == NULL) {
            return -1;
        }
        else if (strcmp(T->table[position], x) == 0) {
            return position;  
        }
    }
    return -1;
}

void asde_htable_remove (tableHash T, key x){
    if(!T || !x){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    if(!T->table){
        fprintf(stderr,"error argument of argument!\n");
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < M; i++) {
        int position = T->s(x, T->h, i);
        if (T->table[position] == NULL) {
            fprintf(stderr,"error!!!\n");
            exit(EXIT_FAILURE);
        }
        else if (strcmp(T->table[position], x) == 0) {
            free(T->table[position]);  // Libérer la mémoire allouée à la clé
            T->table[position] = DELETED;
        }
    }

}

void asde_htable_free (tableHash T)
{
    if (T == NULL){
        return;
    }
    for (int i=0; i<M; i++)
        free(T->table[i]);
    free(T);
}

void asde_htable_debug(tableHash T, void (*f)(key)){
    if (T == NULL){
        memoryError();
    }
    for (int i=0; i<M; i++){
        printf (" T.table[%d]= ", i);
        if (T->table[i] == NULL)
            printf (" NULL \n");
        else{
            f(T->table[i]);
        }
    }
}
