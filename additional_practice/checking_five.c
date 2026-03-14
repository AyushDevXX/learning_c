// c code for implementing the queue data structure
#include<stdio.h>
#include<stdlib.h>

struct queue{
    int bottom;
    int top;
    int size;
    int * ptr;
};

void create_queue(struct queue * q, int give_bottom, int give_top, int give_size){
    q->top = give_top;
    q->bottom = give_bottom;
    q->size = give_size;
    q->ptr = (int *)malloc(q->size * (sizeof(int)));
}


void equeue(struct queue * q, int data){
    q->top++;
    q->ptr[q->top] = data;
}

void dequeue(struct queue * q){
    int val = q->ptr[q->bottom];
    q->top++;
    q->bottom = q->top;
}

int main(){
    

return 0;
}