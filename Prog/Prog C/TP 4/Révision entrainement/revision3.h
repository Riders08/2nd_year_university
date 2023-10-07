#ifndef SUMMEAN3_H
#define SUMMEAN3_H

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef unsigned int uint;

struct res_sum_mean{
	double somme;
	double moyenne;
	bool reussit;
};

typedef struct res_sum_mean res_sum_mean_t;


bool summean1(double tab[],uint n,double* somme,double* moyenne);

bool summean2(double tab[],uint n,double tab2[]);

bool summean3(double tab[],uint n,res_sum_mean_t *sum);

#endif /*SUMMEAN3_H*/