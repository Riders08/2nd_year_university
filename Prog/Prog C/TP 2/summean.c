#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#define N 5

typedef struct res_sum_mean{
	double somme;
	double moyenne;
	bool res;
}res_sum_mean;

res_sum_mean res;

bool summean1(double tab[],int n,double *somme,double *moyenne){
	if (n <= 0) {
        return false;  // La taille du tableau doit être strictement positive
    }
    *somme = 0;
    for (int i = 0; i < n; i++) {
        if (tab[i] < 0) {
            return false;  // S'il y a un nombre négatif, retournez false
        }
        *somme += tab[i];
    }
    *moyenne = *somme / n;
    return true;  // Le calcul a été effectué avec succès
}

bool summean2(double tab[],int n,double tab2[]){
	if (n <= 0) {
        return false;  // La taille du tableau doit être strictement positive
    }
	double somme=0;
	for(int i=0;i<n;i++){
		if(tab[i]<0){
			return false;
		}
		else{
			somme+=tab[i];
		}
	}
	tab2[0]=somme;
	tab2[1]=somme/n;
}

bool summean3(double tab[],int n,res_sum_mean *res){
	if (n <= 0) {
        return false;  // La taille du tableau doit être strictement positive
    }
	for(int i=0;i<n;i++){
		if(tab[i]<0){
			return false;
		}
		else{
			res->somme+=tab[i];
		}
	}
	res->moyenne=res->somme/n;
	res->res = true;
	return true;
}

int main(void){
	res_sum_mean res1;
	double tab[5] = {1, 2, 3, 4, 5.0};
	double tab2[2];
	double somme=0;
	double moyenne=0;
	printf ("===========================\n");
	if(summean1(tab,N,&somme,&moyenne)==true){
		printf("somme=%f\n",somme);
		printf("moyenne=%f\n",moyenne);
	}
	else{
		printf("Le calcul n'a pas été effectué");
	}
	printf ("===========================\n");
	if(summean2(tab,N,tab2)==true){
		printf("somme=%f\n",tab2[0]);
		printf("moyenne=%f\n",tab2[1]);
	}
	else{
		printf("Le calcul n'a pas été effectué");
	}
	printf ("===========================\n");
	if(summean3(tab,N,&res1)==res1.res){
		printf("somme=%f\n",res1.somme);
		printf("moyenne=%f\n",res1.moyenne);
	}
	else{
		printf("Le calcul n'a pas été effectué");
	}
	return EXIT_SUCCESS;
}