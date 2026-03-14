// implementing the circular queue.
#include <stdio.h>
#include <stdlib.h>

struct queue
{
    int f;
    int r;
    int size;
    int *ptr;
};

void create_queue(struct queue *q, int give_size, int front, int rare){
    q->size = give_size;
    q->f = front;
    q->r = rare;
    q->ptr = (int *)malloc(q->size*sizeof(int));
}

int isfull(struct queue * q){
    if((q->r+1)%q->size == q->f){
        return 1;
    }
    else{
        return 0;
    }
}

int isempty(struct queue *q){
    if(q->r == q->f){
        return 1;
    }
    else{
        return 0;
    }
}

// performing enqueue operation in the circular queue
void enqueue(struct queue * q, int value){
    if(isfull(q)){
        printf("queue overflow!!!!!");
    }
    else{
        printf("enqueued element : %d\n",value);
        q->r = (q->r+1)%q->size;
        q->ptr[q->r] = value;
    }
}

// performing the dequeue operation on the circular queue.
int dequeue(struct queue* q){
    int val = -1;
    if(isempty(q)){
        printf("the queue is empty!!!!!");
    }
    else{
        q->f = (q->f+1)%q->size;
        val = q->ptr[q->f];
        }
    return val;
}

void circular_aueue_traversal(struct queue *q){
    for(int i = 1; i<q->size; i++){
        printf("%d  ",q->ptr[i]);
    }
    printf("\n");
}

int main()
{
    struct queue myqueue;

    // in the case of circular queue the (front and rare values is equal to -1).
    
    create_queue(&myqueue,4,0,0);
    enqueue(&myqueue,56);
    enqueue(&myqueue,56);
    enqueue(&myqueue,56);
    enqueue(&myqueue,56);

    printf("\nthe dequeued element is : %d\n",dequeue(&myqueue));
    printf("the dequeued element is : %d\n",dequeue(&myqueue));
    printf("the dequeued element is : %d\n",dequeue(&myqueue));
    printf("the dequeued element is : %d\n",dequeue(&myqueue));

    enqueue(&myqueue,56);
    enqueue(&myqueue,20);
    enqueue(&myqueue,90);
    printf("the dequeued element is : %d\n",dequeue(&myqueue));
    enqueue(&myqueue,90);

    circular_aueue_traversal(&myqueue);


    

    return 0;
}