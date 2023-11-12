#ifndef _DYNINTARRAY
#define _DYNINTARRAY

typedef unsigned int uint;

typedef struct{
    int * tab;
    uint capacity;
    uint size;
} dynIntArray;

/* set of provided functions */
dynIntArray* createArray(uint capacity);
void addValueAt(dynIntArray* t, int val, uint ind);
void addValueAsLast(dynIntArray* t, int val);
void printArray(dynIntArray* t);
dynIntArray* copy(dynIntArray* t);
void deleteLastValue(dynIntArray* t);
void deleteValueAt(dynIntArray* t, uint ind);
void deleteAllOccurencesOf(dynIntArray* t, int val);
uint size(dynIntArray* t);
void freeArray(dynIntArray* t);
/* end of set of provided functions */

#endif