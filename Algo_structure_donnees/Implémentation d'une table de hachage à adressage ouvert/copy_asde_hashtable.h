/*
* This file is a copy of the orginal.
* Modification will not be taken into account.
*/

#ifndef ASDE_HTABLE_H
#define ASDE_HTABLE_H

#include <stdbool.h>

#define M 11

typedef char* key;
typedef struct tableHash *tableHash;

//creates an empty hash table for a given hash function h and a step function s
extern tableHash asde_htable_create(int (*h)(key), int (*s)(key, int (*hh)(key), int));

//tests whether a hash table is empty or not
extern bool asde_htable_isEmpty(tableHash T);

//inserts a given key x
extern bool asde_htable_insert(tableHash T, key x);

//returns the value corresponding to a given key x
extern int asde_htable_find(tableHash T, key x);

//erases a given key x
extern void asde_htable_remove(tableHash T, key x);

//frees a hash table
extern void asde_htable_free(tableHash T);

//function used for debugging purposes
extern void asde_htable_debug(tableHash T, void (*f)(key));

#endif /* ASDE_HTABLE_H */