#include<stdio.h>
#include <stdlib.h>

struct stack{
    int size;
    int top;
    int *arr;
};

int check_empty(struct stack *ptr){
    if(ptr->top < 0){
        return 1;
    }
    else{
        return 0;
    }
}

int check_full(struct stack *ptr){
    if(ptr->top >= ptr->size-1){
        return 1;
    }
    else{
        return 0;
    }
}

void push(struct stack *ptr,int data){
    if(check_full(ptr)){
        printf("the stack is full unable to push!!!!");
    }
    else{
        ptr->top = ptr->top + 1;
        ptr->arr[ptr->top] = data;
    }
}


int main(){
    struct stack *s;
    s->arr = (int *)malloc(s->size*sizeof(int));

    s->size = 10;
    s->top = -1;


return 0;
}