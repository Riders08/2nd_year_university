#ifndef MATRICES_H
#define MATRICES_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef unsigned int uint;
typedef struct Matrix* Matrice;

Matrice create_Matrix(uint height,uint width);
void set_Matrix(Matrice m,int i,int j,uint valeur);
uint get_Matrix(Matrice m,int i,int j);
uint width_Matrix(Matrice m);
uint height_Matrix(Matrice m);
void free_Matrix(Matrice m);
void display_Matrix(Matrice m);

#endif /*MATRICES_H*/ 