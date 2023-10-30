#include <stdio.h>
#include <stdlib.h>
#include "image.h"

/*TO BE COMPLETED*/
// pixMat* createPixMat(uint width, uint height){}
// void setPixel(pixMat* matrix, uint x, uint y, u_color color){}
// u_color getPixel(pixMat* matrix, uint x, uint y){}
// void freePixMatrix(pixMat* matrix){}
// char* e_colorAsChar(e_color ctype){}
s_image* createImage(uint width, uint height, e_color ctype){
    if(width==0||height==0){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    if(ctype!=RGB&&ctype!=GRAY&&ctype!=YCBCR){
        fprintf(stderr,"error ctype donnée!!!\n");
        exit(EXIT_FAILURE);
    }
    s_image* Image=malloc(sizeof(s_image));
    if(Image==NULL){
        fprintf(stderr,"error allocation memory!!!\n");
        exit(EXIT_FAILURE);
    }
    Image->height=height;
    Image->width=width;
    Image->color_type=ctype;
    Image->pixels=createPixMat(width,height);

    return Image;
}

void freeImage(s_image* image){
    if(image!=NULL){
        freePixMatrix(image->pixels);
    }
    free(image);
}

bool isRGB(s_image* image){
    if(image==NULL){
        fprintf(stderr,"error argument!\n");
        return false;
    }
    if(image->color_type==RGB){
        return true;
    }
    return false;
}

bool isGray(s_image* image){
    if(image==NULL){
        fprintf(stderr,"error argument!\n");
        return false;
    }
    if(image->color_type==GRAY){
        return true;
    }
    return false;
}

bool isYCbCr(s_image* image){
    if(image==NULL){
        fprintf(stderr,"error argument!\n");
        return false;
    }
    if(image->color_type==YCBCR){
        return true;
    }
    return false;
}
 
void flipH(s_image* image_src, s_image* image_dest){
    if(image_src ==NULL || image_dest==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->color_type!=image_dest->color_type){
        fprintf(stderr,"error color type commun!\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->height!=image_dest->height || image_src->width!=image_dest->width){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<image_src->width;i++){
        for(uint j=0;j<image_src->height;j++){
            u_color pixel=getPixel(image_src->pixels,image_src->width-1-i,j);
            setPixel(image_dest->pixels,i,j,pixel);
        }
    }
}

void flipV(s_image* image_src, s_image* image_dest){
    if(image_src==NULL || image_dest==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->color_type != image_dest->color_type){
        fprintf(stderr,"error color commun image!\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->height != image_dest->height || image_src->width != image_dest->width){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<image_src->width;i++){
        for(uint j=0;j<image_src->height;j++){
            u_color pixel = getPixel(image_src->pixels, i, image_src->height - 1 - j);
            setPixel(image_dest->pixels, i, j, pixel);
        }
    }
}

void rgb2gray(s_image* image_src, s_image* image_dest){
    if(image_src==NULL || image_dest==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->color_type!=RGB || image_dest->color_type!=GRAY){
        fprintf(stderr,"error color type image !\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->height!=image_dest->height || image_src->width!=image_dest->width){
        fprintf(stderr,"error dimensions image!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<image_src->width;i++){
        for(uint j=0;j<image_src->height;j++){
            u_color transfo =getPixel(image_src->pixels,i,j);
            unsigned char red=transfo.rgb.red;
            unsigned char green=transfo.rgb.green;
            unsigned char blue=transfo.rgb.blue;
            transfo.gray= 0.299*red + 0.587*green + 0.114*blue;
            setPixel(image_dest->pixels,i,j,transfo);
        }
    }
}

void rgb2YCbCr(s_image* image_src, s_image* image_dest){
    if(image_src==NULL || image_dest==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->color_type!=RGB || image_dest->color_type!=YCBCR){
        fprintf(stderr,"error color type image !\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->height!=image_dest->height || image_src->width!=image_dest->width){
        fprintf(stderr,"error dimensions image!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<image_src->width;i++){
        for(uint j=0;j<image_src->height;j++){
            u_color transfo =getPixel(image_src->pixels,i,j);
            unsigned char red=transfo.rgb.red;
            unsigned char green=transfo.rgb.green;
            unsigned char blue=transfo.rgb.blue;
            transfo.ycbcr.y=0.299*red+0.587*green+0.114*blue;
            transfo.ycbcr.cb=-0.1684*red-0.3313*green+0.5*blue+128;
            transfo.ycbcr.cr=0.5*red-0.4187*green-0.0813*blue+128;
            setPixel(image_dest->pixels,i,j,transfo);
        }
    }
}

void YCbCr2rgb(s_image* image_src, s_image* image_dest){
    if(image_src==NULL || image_dest==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->color_type!=YCBCR || image_dest->color_type!=RGB){
        fprintf(stderr,"error color type image !\n");
        exit(EXIT_FAILURE);
    }
    if(image_src->height!=image_dest->height || image_src->width!=image_dest->width){
        fprintf(stderr,"error dimensions image!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<image_src->width;i++){
        for(uint j=0;j<image_src->height;j++){
            u_color transfo =getPixel(image_src->pixels,i,j);
            float y=transfo.ycbcr.y;
            float cb=transfo.ycbcr.cb;
            float cr=transfo.ycbcr.cr;
            transfo.rgb.red=y + 1.402*(cr - 128);
            transfo.rgb.green=y - 0.34414*(cb-128) - 0.71414*(cr-128);
            transfo.rgb.blue=y + 1.772*(cb-128);
            setPixel(image_dest->pixels,i,j,transfo);
        }
    }  
}
// void blendH(s_image* image, unsigned char col1, unsigned char col2){}
void flipVsource(s_image* image){
    if(image==NULL){
        fprintf(stderr,"error argument!!!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<image->width;i++){
        for(uint j=0;j<image->height/2;j++){
            u_color pixel=getPixel(image->pixels,i,image->height-1-j);
            u_color pixel_second=getPixel(image->pixels,i,j);
            setPixel(image->pixels,i,j,pixel);
            setPixel(image->pixels,i,image->height-1-j,pixel_second);
        }
    }
}

void flipHsource(s_image* image){
    if(image==NULL){
        fprintf(stderr,"error argument!\n");
        exit(EXIT_FAILURE);
    }
    for(uint i=0;i<image->width/2;i++){
        for(uint j=0;j<image->height;j++){
            u_color pixel_droit=getPixel(image->pixels,image->width-1-i,j);
            u_color pixel_gauche=getPixel(image->pixels,i,j);
            setPixel(image->pixels,i,j,pixel_droit);
            setPixel(image->pixels,image->width-1-i,j,pixel_gauche);
        }
    }
}

/** This main function is given as a sample and can 
* be changed as needed for debugging purpose
**/
int main(void){
    s_image* image = createImage(200, 100, RGB);
    printf(
        "image is a %dx%d image of type %s\n", 
        image->height, image->width, e_colorAsChar(image->color_type)
    );
    freeImage(image);
    
    s_image* image2 = createImage(250, 150, YCBCR);
    printf(
        "image2 is a %dx%d image of type %s\n", 
        image2->height, image2->width, e_colorAsChar(image2->color_type)
    );
    freeImage(image2);
    
    return EXIT_SUCCESS;
}