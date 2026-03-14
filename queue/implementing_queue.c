#include <stdio.h>
#include <stdlib.h>

// creating the structure of the queue.
struct queue
{
    int f;
    int r;
    int size;
    int *ptr;
};

// function to create a queue.
void create_queue(struct queue *q, int front, int rare, int give_size){
    q->f = front;
    q->r = rare;
    q->size = give_size;
    q->ptr = (int *)malloc(q->size*sizeof(int));
}

// function to check if the queue is empty or not.
int isempty(struct queue * q){
    if(q->r < 0){
        return 1;      // i.e, the queue is empty.
    }
    else{
        return 0;      // i.e, the queue is full.
    }
}

// function to check if the queue is full or not.
int isfull(struct queue * q){
    if(q->r == q->size-1){
        return 1;    // i.e, the queue is full.
    }
    else{
        return 0;    // i.e, the queue is empty.
    }
}

// function to enqueue in the queue.
void enqueue(struct queue * q, int value){
    if(isfull(q)){
        printf("Queue overflow !!!!!");
    }
    else {
        q->r++;
        q->ptr[q->r] = value;
    }
}

// function to dequeue from the queue.
int dequeue(struct queue * q){
    if(isempty(q)){
        printf("Queue underflow !!!!!");
        return -1;
    }
    else{
        q->f++;
        int val = q->ptr[q->f];
        // q->ptr[q->f] = 0;
        return val;
    }
}


void print_queue(struct queue * q){
    if(isempty(q)){
        printf("can't able to print the empty queue.");
    }
    else{
        for(int i = 0; i <= q->r; i++){
            printf("%d  ", q->ptr[i]);
            }
            printf("\n");
    }
}

int main()
{
    struct queue myqueue;

    create_queue(&myqueue,-1,-1,10);

    // printf("%d",isfull(&myqueue));

    enqueue(&myqueue,45);
    enqueue(&myqueue,12);
    enqueue(&myqueue,43);
    enqueue(&myqueue,56);
    enqueue(&myqueue,56);
    enqueue(&myqueue,56);
    enqueue(&myqueue,56);
    enqueue(&myqueue,56);
    enqueue(&myqueue,108);
    enqueue(&myqueue,109);
    // enqueue(&myqueue,56);
    // enqueue(&myqueue,56);

    // print_queue(&myqueue);

    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));
    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));
    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));
    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));
    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));
    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));
    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));
    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));
    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));
    printf("\nthe dequeued elements are %d\n",dequeue(&myqueue));



    print_queue(&myqueue);
    return 0;
}