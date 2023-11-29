#include "matrices.h"
#include <string.h>


int main(int argc, char* argv[]){
    if(strcmp("1", argv[1]) == 0){
        Matrice matrice=create_Matrix(5,5);
        set_Matrix(matrice,3,3,1);
        printf("on a pour valeur %d sur cette case\n",get_Matrix(matrice,3,3));
        set_Matrix(matrice,2,1,2);
        printf("on a pour valeur %d sur cette case\n",get_Matrix(matrice,2,1));
        printf("on a pour valeur %d sur cette case\n",get_Matrix(matrice,1,2));
        display_Matrix(matrice);
        free_Matrix(matrice);
    } 
    if(strcmp("2", argv[1]) == 0){
        Matrice matrice2=create_Matrix(5,5);
        for(uint i=0;i<5;i++){
            for(uint j=0;j<5;j++){
                set_Matrix(matrice2,i,j,i*j);
            }
        }
        display_Matrix(matrice2);
        free_Matrix(matrice2);
    }
    return EXIT_SUCCESS;
}