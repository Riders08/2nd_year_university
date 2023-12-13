/*
* This file is a copy of the orginal.
* Modification will not be taken into account.
*/

#ifndef ASDE_STACK_H
#define ASDE_STACK_H 

#include <stdbool.h>
#include "copy_asde_slist.h"

typedef SList Stack;

// creates an empty Stack -> creerPile(P:pile d'objet):pile d'objet
extern Stack asde_stack_create_empty();

// tests whether a Stack is empty -> pileVide(P:pile d'objet): booléen
extern bool asde_stack_isEmpty(Stack S);

// frees an already emptied Stack  -> detruirePile(P:pile d'objet):vide
extern void asde_stack_free(Stack S);

//returns the value on top of the Stack -> fonction valeurPile(P:pile d'objet): objet
extern int asde_stack_top(Stack S);

// adds an element on top of the Stack  -> empiler(P:pile d'objet, x objet):pile d'objet
extern Stack asde_stack_push(Stack S, int data);

// erases the element on top of the Stack  -> depiler(P:pile d'objet):pile d'objet
extern Stack asde_stack_pop(Stack S);

#endif /* ASDE_STACK_H */
