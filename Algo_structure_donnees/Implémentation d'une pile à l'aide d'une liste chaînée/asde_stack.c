#include <stdio.h>
#include <stdlib.h>
#include "copy_asde_stack.h"



// creates an empty Stack
Stack asde_stack_create_empty() {
    return NULL;
}

// tests whether a Stack is empty
bool asde_stack_isEmpty(Stack S) {
    return S == NULL;
}

// frees an already emptied Stack
void asde_stack_free(Stack S) {
    while (S != NULL) {
        Stack temp = S;
        S = S->next;
        free(temp);
    }
}

// returns the value on top of the Stack
int asde_stack_top(Stack S) {
    if (!asde_stack_isEmpty(S)) {
        return S->data;
    } else {
        exit(EXIT_FAILURE);
    }
}

// adds an element on top of the Stack
Stack asde_stack_push(Stack S, int data) {
    S newNode = (st)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        // Handle memory allocation failure
        exit(EXIT_FAILURE);
    }

    newNode->data = data;
    newNode->next = S;

    return newNode;
}

// erases the element on top of the Stack
Stack asde_stack_pop(Stack S) {
    if (!asde_stack_isEmpty(S)) {
        struct Node* temp = S;
        S = S->next;
        free(temp);
    }

    return S;
}