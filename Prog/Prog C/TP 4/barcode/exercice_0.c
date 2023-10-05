#include <stdio.h>
#include <stdlib.h>

struct student{
    int st_number;
    int age;
    char* name;
};

typedef struct student Student;

Student* makeStudent(int number, int age, char* name){
    if(name == NULL){
        fprintf(stderr, "Null pointer given as an argument \n");
        exit(EXIT_FAILURE);
    }
    Student* res = malloc(sizeof(Student));
    if(res == NULL){
        fprintf(stderr, "Memory allocation failed \n");
        exit(EXIT_FAILURE);
    }
    res->st_number = number;
    res->age = age;
    int length = 0;
    while(name[length]!='\0'){
        length++;
    }
    res->name = malloc(sizeof(char)*(length+1));
    if(res->name == NULL){
        fprintf(stderr, "Memory allocation failed \n");
        exit(EXIT_FAILURE);
    }
    for(int i = 0; i < length+1; i++){
        res->name[i] = name[i];
    }
    return res;
}


int main (void){
    Student* st1 = makeStudent(11111111, 21, "Dupont");
    Student* st2 = st1;
    st2->st_number = 22222222;
    Student st3 = *st1;
    st3.st_number = 33333333;
    st3.name[0] = 'B';
    printf("%d, %s\n %d, %s\n %d, %s\n", st1->st_number, st1->name, st2->st_number, st2->name, st3.st_number, st3.name);
    free (st1->name);
    free (st1);
    free (st2);
    return EXIT_SUCCESS;
}