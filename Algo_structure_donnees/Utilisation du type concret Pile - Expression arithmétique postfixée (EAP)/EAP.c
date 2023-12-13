#include <stdio.h>
#include <stdlib.h>
#include "copy_asde_stack.h"

//computes the result of the operation o applied on the operands op1 and op2
int calculus (int op1, int op2, char o){
    int result;
    switch (o) {
        case '+':
            result = op1 + op2;
            break;
        case '-':
            result = op1 - op2;
            break;
        case '*':
            result = op1 * op2;
            break;
        case '/':
            if(op2 != 0){
                result = op1 / op2;
            }
            break;
    }
    return result;
}

//returns the priority of the operation c : 0, 1 or 2
//0 by default, 1 for +,- and 2 for *,/
int priority (char c){
    switch (c) {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        default:
            return 0;
    }
}

//computes the value of eap expression
int evaluation_EAP(char eap[]) {
    Stack pile;
    int i = 0;
    while (eap[i] != '#') {
        if (eap[i] >= '0' && eap[i] <= '9') {
            // If the character is a digit, push its integer value onto the stack
            asde_stack_push(pile, eap[i] - '0');
        } else {
            // If the character is an operator, pop the top two values from the stack,
            // perform the operation, and push the result back onto the stack
            int op2 = asde_stack_pop(pile);
            int op1 = asde_stack_pop(pile);
            int result = calculus(op1, op2, eap[i]);
            asde_stack_push(pile, result);
        }
        i++;
    }
    int finalResult = asde_stack_pop(pile);
    return finalResult;
}

//converts from infixed (classical form) to postfixed form
void conversion_EAU_EAP (char eau[], char eap[]){
    Stack pile;
    int i = 0;
    int j = 0;
    while (eau[i] != '#') {
        if (eau[i] >= '0' && eau[i] <= '9') {
            eap[j] = eau[i];
            j++;
        }
        else if (eau[i] == '(') {
            asde_stack_push(pile, eau[i]);
        }
        else if (eau[i] == ')') {
            while (top(pile) != '(') {
                eap[j] = asde_stack_pop(pile);
                j++;
            }
            asde_stack_pop(pile);
        }
        else {
            while (!asde_stack_isEmpty(pile) && priority(top(pile)) >= priority(eau[i])) {
                eap[j] = asde_stack_pop(pile);
                j++;
            }
            asde_stack_push(pile, eau[i]);
        }
        i++;
    }
    while (!asde_stack_isEmpty(pile)) {
        eap[j] = asde_stack_pop(pile);
        j++;
    }
    eap[j] = '#';
}

int main(void){
    char eap1[6] = {'3', '5', '2', '*', '+', '#'};
    printf("3 5 2 * + = %d\n", evaluation_EAP(eap1) );
    evaluation_EAP(eap1) == 13 ? printf("OK\n") : printf("Not OK, should be 13\n");
   
    char eap2[10] = {'7', '4', '5', '*', '+', '7', '-', '2', '/', '#'};
    printf("7 4 5 * + 7 - 2 / = %d\n", evaluation_EAP(eap2) );
    evaluation_EAP(eap2) == 10 ? printf("OK\n") : printf("Not OK, should be 10\n");
    
    char eau[18] = {'(', '1', '+', '2', ')', '/', '3', '-', '2', '+', '3', '*', '(', '5', '-', '1', ')', '#'};
    char eap3[18];
    conversion_EAU_EAP(eau, eap3);
    printf("EAP de (1 + 2) / 3 - 2 + 3 * (5 - 1) = ");
    int i=0;
    while (eap3[i] != '#'){
        printf(" %c", eap3[i]);
        i++;
    }
    printf("\n");
    printf("(1 + 2) / 3 - 2 + 3 * (5 - 1) = %d\n", evaluation_EAP(eap3));
    evaluation_EAP(eap3) == 11 ? printf("OK\n") : printf("Not OK, should be 11\n");
    
    return EXIT_SUCCESS;
}
