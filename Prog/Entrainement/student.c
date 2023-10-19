#include <stdio.h>
#include <stdlib.h>

/*
 * Seeks the first occurence of a given element in a sorted array.
 * In case the element does not exists, the function returns the array size.
 *
 * Parameters:
 *  - tab - a sorted array
 *  - size - the array size
 *  - value - the seeked value
 * Returns:
 *  An integer between 0 and size included
 */
int dichotomic_search(int* tab, int size, int value) {
    if (tab == NULL || size <= 0) {
        fprintf(stderr,"error argument!!!\n");
        return -1;
    }
    int i = 0;
    int taille_tab = size - 1;
    int middle;

    while (i <= taille_tab) {
        middle = (i + taille_tab) / 2;

        if (tab[middle] == value) {
            while (middle > 0 && tab[middle - 1] == value) {
                middle--;
            }
            return middle;
        } else if (tab[middle] < value) {
            i = middle + 1;
        } else {
            taille_tab = middle - 1;
        }
    }

    return size; 
}



int main( void ){
    int size=9;
    int t[] = {1,1,2,3,6,6,8,9,11};
    
    int element = 6;
    int id = dichotomic_search( t, size, element );
    if( id == size ){
        printf("Element %d are not in the array.\n", element );
    }else{
        printf("First position of %d : %d\n", element, id );	
    }
    return EXIT_SUCCESS;
}