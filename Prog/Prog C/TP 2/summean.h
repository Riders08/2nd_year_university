#ifndef SUMMEAN_H
#define SUMMEAN_H

#include <stdbool.h>

typedef struct res_sum_mean{
	double somme;
	double moyenne;
	bool res;
}res_sum_mean;

res_sum_mean res;

bool summean1(double tab[],int n,double *somme,double *moyenne);

bool summean2(double tab[],int n,double tab2[]);

bool summean3(double tab[],int n,res_sum_mean *res);


#endif /*SUMMEAN_H*/