#include "matrices.h"

typedef struct case_t{
    uint i;
    uint j;
    uint value; 
    struct case_t* next;
}case_t;



struct Matrix{
    uint height;
    uint width;
    int** Matx;
};

Matrice create_Matrix(uint height,uint width){
    if(!height || !width){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    Matrice m=(Matrice)malloc(sizeof(Matrice)); 
    if(!m){
        fprintf(stderr,"error allocation memory!\n");
        exit(EXIT_FAILURE);
    }
    m->height=height;
    m->width=width;
    m->Matx=malloc(height*sizeof(int*));
    if(!m->Matx){
        fprintf(stderr,"error allocation memory!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<m->height;i++){
        m->Matx[i]=calloc(width,sizeof(int));
        if(!m->Matx[i]){
            fprintf(stderr,"error allocation memory(again)!!!\n");
            exit(EXIT_FAILURE);
        }    
    }
    return m;
}

void set_Matrix(Matrice m,int i,int j,uint valeur){
    if(!m){
        fprintf(stderr,"error argument matrix!\n");
        exit(EXIT_FAILURE);
    }
    if(i>m->height || i<0||j>m->width|| j<0){
        fprintf(stderr,"error coordonnées d'argument!!!\n");
        exit(EXIT_FAILURE);
    }
    m->Matx[i][j]=valeur;
}

uint get_Matrix(Matrice m,int i,int j){
    if(!m){
        fprintf(stderr,"error argument matrix!\n");
        exit(EXIT_FAILURE);
    }
    if(i>m->height || i<0||j>m->width|| j<0){
        fprintf(stderr,"error coordonnées d'argument!!!\n");
        exit(EXIT_FAILURE);
    }
    return m->Matx[i][j];
}

uint width_Matrix(Matrice m){
    if(!m){
        fprintf(stderr,"error argument matrix!\n");
        exit(EXIT_FAILURE);
    }
    return m->width;
}

uint height_Matrix(Matrice m){
    if(!m){
        fprintf(stderr,"error argument matrix!\n");
        exit(EXIT_FAILURE);
    }
    return m->height;
}

void free_Matrix(Matrice m){
    if(m){
        if(m->Matx){
            for(uint i=0;i<m->height;i++){
                if(m->Matx[i]){
                    free(m->Matx[i]);
                }
            }
            free(m->Matx);
        }
        free(m);
    }
}

void display_Matrix(Matrice m){
    if(!m){
        fprintf(stderr,"error argument matrix!\n");
        exit(EXIT_FAILURE);
    }
    fprintf(stdout,"Hello, new matrix!\n");
    for(uint i=0;i<m->height;i++){
        fprintf(stdout,"[ ");
        for(uint j=0;j<m->width;j++){
            fprintf(stdout,"%d ",get_Matrix(m,i,j));
        }
        fprintf(stdout,"]\n");
    }
    fprintf(stdout,"wow you smell like shit, new matrix!\n");
}
