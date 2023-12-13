#include <stdio.h>
#include <stdlib.h>
#include "copy_asde_stack.h"

#define INIT_SIZE 2
 
struct Stack {
	int *content;
	unsigned int size;
	unsigned int index_avail; // index of next available array entry
};

// creates an empty Stack -> creerPile(P:pile d'objet):pile d'objet
Stack asde_stack_create_empty(){
	Stack pile=(Stack)malloc(sizeof(Stack));
	if(!pile){
		fprintf(stderr,"error allocation memory!\n");
		exit(EXIT_FAILURE);
	}
	pile->size=0;
	pile->index_avail=0;
	pile->content=(int*)malloc(INIT_SIZE*sizeof(int));
	if(!pile->content){
		fprintf(stderr,"error allocation memory(again)!\n");
		free(pile);
		exit(EXIT_FAILURE);
	}
	return pile;
}

// tests whether a Stack is empty -> pileVide(P:pile d'objet): booléen
bool asde_stack_isEmpty(Stack S){
	if(!S){
		fprintf(stderr,"error argument!\n");
		return true;
	}
	if(S->size>0){
		return false;
	}
	if(S->index_avail>0){
		return false;
	}
	if(S->content){
		return false;
	}
	return true;
}

// frees the Stack  -> detruirePile(P:pile d'objet):vide
void asde_stack_free(Stack S){
    if ( S != NULL ){
	    free(S->content);
    }
	free(S);
}

//returns the value on top of the Stack -> fonction valeurPile(P:pile d'objet): objet
int asde_stack_top(Stack S){
    if(!S || S->index_avail==0){
		fprintf(stderr,"error argument!\n");
		exit(EXIT_FAILURE);
	}
	return S->content[S->index_avail-1];
}

// adds an element on top of the Stack  -> empiler(P:pile d'objet, x objet):pile d'objet
Stack asde_stack_push(Stack S, int data){
    if(!S){
		fprintf(stderr,"error argument!!!\n");
		exit(EXIT_FAILURE);
	}
	if(S->index_avail==S->size){
		S->content=(int*)realloc(S->content,(2*INIT_SIZE)*sizeof(int));
		if(!S->content){
			fprintf(stderr,"error of reallocation memory!\n");
			asde_stack_free(S);
			exit(EXIT_FAILURE);
		}
		S->size=2*INIT_SIZE;
	}
	S->content[S->index_avail++]=data;
	return S;
}

// erases the element on top of the Stack  -> depiler(P:pile d'objet):pile d'objet
Stack asde_stack_pop(Stack S){
    if(!S||S->index_avail==0){
		fprintf(stderr,"error argument!!!\n");
		exit(EXIT_FAILURE);
	}
	S->index_avail--;
	return S;
}