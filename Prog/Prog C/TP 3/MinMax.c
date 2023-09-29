#include <stdlib.h>
#include <stdio.h>

typedef struct resminmax{
    int min;
    int max;
}resminmax_t;

void test_P(void *test){
    if(test==NULL){
        fprintf(stderr,"Erreur d'argument!\n");
        exit(EXIT_FAILURE);
    }
}

void * me_malloc(size_t size){
    void * p=malloc(size);
    if(p==NULL){
        fprintf(stderr,"Erreur d'argument!\n");
        exit(EXIT_FAILURE);
    }
    return p;
}

resminmax_t *minMax2(int *t, unsigned int n){
    test_P(t);
    resminmax_t *vecteur2=(resminmax_t*) malloc(n * sizeof(int));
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
    int *vecteur=me_malloc(2*sizeof(int));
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


/*revoir le main*/
int main(int argc,char * argv []){
    if(argc!=2){
        fprintf(stderr,"invalid number argument!\n");
        exit(EXIT_FAILURE);
    }
    unsigned int n=argc-1;
    int* tab;
    tab =  (int*) malloc(n * sizeof(int));
    test_P(tab);
    for(unsigned int i=0;i<n;i++){
        tab[i]=atoi(argv[i+1]);
    }

    printf("%d\n",minMax1(tab,n));
    printf("%d\n",minMax2(tab,n));
    free(tab);
    free(vecteur);
    free(vecteur2);
    tab=NULL;
    return EXIT_SUCCESS;
}