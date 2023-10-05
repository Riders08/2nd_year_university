#include <stdio.h>
#include <stdlib.h>

typedef struct point {
    float x; 
    float y;
}Point;

static void usage(char* test){
    fprintf(stderr,"%s fdp\n",test);
    exit(EXIT_FAILURE);
}

Point* allocation_dy(unsigned int size){
    Point* position=malloc(size*sizeof(Point));
    if(position==NULL){
        fprintf(stderr,"Erreur allocation dynamique"); 
        exit(EXIT_FAILURE);
    }
    return position;
}

void free_allocation(Point* tab){
    if(tab!=NULL){
        free(tab);
    }
}

void write_tab(Point* tab,unsigned int index,float x, float y){
    if(tab==NULL){
        fprintf(stderr,"erreur d'argument");
        exit(EXIT_FAILURE);
    }
    tab[index].x=x;
    tab[index].y=y;
    // On peut egalement faire de cette façon
    //(tab+index)->x=x;
    //(tab+index)->y=y;
}

void print_tab(Point* tab,unsigned int length){

    for(unsigned int i=0;i<length/2;i++){
        printf("Point %d : (x = %lf ",i+1,tab[i].x);
        printf("y = %lf )\n",tab[i].y);
    }

}

/*float conversion(char *element){
    char* end=NULL;
    float coordonee=strtof(element,&(end));
    if(*end!='\0'){
        fprintf(stderr,"Argument pas valide!\n");
        exit(EXIT_FAILURE);
    }
    return coordonee;
}

//DONNER PAR LE PROF
//ÇA PUE SA GRAND-MÈRE!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
*/

int main(unsigned int argc, char* argv[]){
    if(argc<2 || argc%2!=1){
        usage(argv[0]);
    }
    unsigned int length=argc-1;
    Point* tab=allocation_dy(length);
    for(unsigned int i=1;i<length+1;i+=2){
        float x=atof(argv[i]);
        float y=atof(argv[i+1]);
        write_tab(tab,i/2,x,y);
    }
    print_tab(tab,length);
    free_allocation(tab);
    return EXIT_SUCCESS;
}
