#include<stdio.h>
#include<stdlib.h>
struct array{
    int tsize;
    int usize;
    int * ptr;
};

int main(){
    struct array* marks;
    marks->tsize  = 10;
    marks->usize = 7;
    marks->ptr = (int *)malloc(marks->tsize*(sizeof(int)));

    for(int i = 0; i < marks->usize; i++){
        printf("enter the value for index no.%d ",i);
        scanf("%d",&(marks->ptr)[i]);
    }

    for(int i = 0; i < marks->usize; i++){
        printf("the value for index no.%d is: %d \n",i,(marks->ptr[i]));
    }
    printf("the total size of the array is %d ",marks->tsize);


return 0;
}