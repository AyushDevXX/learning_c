#include<stdio.h>
#include<stdlib.h>

struct myarray{
    int total_size;
    int used_size;
    int *ptr;
};

void create_array(struct myarray *a, int tsize, int usize){
    a->total_size = tsize ;
    a->used_size = usize;
    a->ptr = (int *)malloc(tsize*(sizeof(int)));
}

void set_array(struct myarray *a){
    int n;
    for(int i = 0; i < a->used_size; i++){
        printf("enter the value for index no.%d : ",i);
        scanf("%d",&n);
        (a->ptr)[i] = n;
    }
}


void get_array(struct myarray *a){
    int n;
    for(int i = 0; i < a->used_size; i++){
        printf("the value in index no.%d is : ",i);
        printf("%d\n",(a->ptr)[i]);
    }
}


int main(){
    struct myarray marks;

    create_array(&marks,100,2);

    printf("setting the array\n");
    set_array(&marks);
    printf("getting the array\n");
    get_array(&marks);
return 0;
}