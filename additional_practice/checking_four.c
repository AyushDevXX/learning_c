#include<stdio.h>
#include<stdlib.h>

struct stack{
    int top;
    int size;
    int * ptr;
};

int isempty(struct stack * s){
    if(s->top < 0){
        return 1;
    }
    else{
        return 0;
    }
}

int isfull(struct stack * s){
    if(s->top == s->size-1){
        return 1;
    }
    else{
        return 0;
    }
}

void create_stack(struct stack * s, int give_size, int give_top){
    s->size = give_size;
    s->top = give_top;
    s->ptr = (int *)malloc(s->size*sizeof(int));
}

void push(struct stack * s, int data){
    if(isfull(s)){
        printf("stack overflow!!!!!!!<<<the stack is full>>>>>");
    }
    else{
        s->top = s->top + 1;
        s->ptr[s->top] = data;
    }
}


int pop(struct stack * s){
    if(isempty(s)){
        printf("stack underflow!!!!!!!<<<<you are trying to delete from an empty stack>>>>>");
        return -1;
    }
    else{
        int val = s->ptr[s->top];
        s->top = s->top - 1;
        return val;
    }
}



void print_stack(struct stack * s){
    printf("\nthe stcak is :\n");
    if(isempty(s)){
        printf("can't able to print the empty array!!!");
    }
    else{
        for(int i = 0; i<=s->top; i++){
            printf("%d  ",s->ptr[i]);
        }
        printf("\n");
    }
}

int main(){
    struct stack mystack;

    // creating the stack 
    create_stack(&mystack,10,-1);
    push(&mystack,10);
    push(&mystack,20);
    push(&mystack,30);
    push(&mystack,40);

    print_stack(&mystack);

    push(&mystack,100000);
    print_stack(&mystack);
    
    printf("the popped elements are :");
    printf("%d  ",pop(&mystack));
    printf("%d  ",pop(&mystack));
    printf("%d  ",pop(&mystack));

    print_stack(&mystack);






return 0;
}