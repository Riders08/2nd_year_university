#include <stdlib.h>
#include <stdio.h>

typedef struct resminmax{
    int min;
    int max;
}resminmax;

void test_P(void *test){
    if(test==NULL){
        fprintf(stderr,"Erreur d'argument!\n");
        exit(EXIT_FAILURE);
    }
}

void * malloc(size_t size){
    void * p=malloc(size);
    if(p==NULL){
        fprintf(stderr,"Erreur d'argument!\n");
        return EXIT_FAILURE;
    }

}

resminmax *minMax2(int *t, unsigned int n){
    test_P(t);
    resminmax *vecteur2=malloc(sizeof(resminmax));
    if (vecteur2 == NULL) {
        fprintf(stderr, "not enough memory!\n");
        return EXIT_FAILURE;
    }
    int min=t[0];
    int max=t[0];
    for(unsigned int i=0;i<n;i++){
        if(t[i]>max){
            max = t[i];
        }
        else if (t[i]<min){
            min = t[i];
        }
    }
    vecteur2->min=min;
    vecteur2->min=max;
    return vecteur2;
}


int *minMax1(int *t, unsigned int n){
    test_P(t);
    int *vecteur=malloc(2*sizeof(int));
    if (vecteur == NULL) {
        fprintf(stderr, "not enough memory!\n");
        return EXIT_FAILURE;
    }
    int min=t[0];
    int max=t[0];
    for(unsigned int i=0;i<n;i++){
        if(t[i]>max){
            max = t[i];
        }
        else if (t[i]<min){
            min = t[i];
        }
    }
    vecteur[0]=min;
    vecteur[1]=max;
    return vecteur; 
}

int main(void){
    unsigned int n=5;
    int t[]={8,0,3,4,9};
    printf("%d\n",minMax1(&t,n));
    printf("%d\n",minMax2(&t,n));
    free(vecteur);
    free(vecteur2);
    return EXIT_SUCCESS;
}