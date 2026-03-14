// creating the queue using linked list.

#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *f = NULL;
struct node *r = NULL;

void traversal(struct node *ptr) {
    printf("Printing the elements of the linked list:\n");

    while(ptr != NULL){
        printf("%d  ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

int isfull(struct node *n) {
    if (n == NULL) {
        return 1;
    } else {
        return 0;
    }
}

int isempty() {
    if (f == NULL) {
        return 1;
    } else {
        return 0;
    }
}

void enqueue(int value) {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    if(isfull(newnode)){
        printf("The queue is full\n");
    } else {
        newnode->data = value;
        newnode->next = NULL;

        if(isempty()) {
            f = r = newnode;
        } else {
            r->next = newnode;
            r = newnode;
        }
    }
}

int dequeue() {
    int val = -1;
    struct node *ptr;
    if(isempty()) {
        printf("The queue is empty\n");
    } else {
        ptr = f;
        f = f->next;
        val = ptr->data;
        free(ptr);
    }
    return val;
}

int main() {
    traversal(f);

    enqueue(56);
    enqueue(20);
    enqueue(10);

    traversal(f);

    printf("\nThe dequeued element is %d\n", dequeue());
    printf("The dequeued element is %d\n", dequeue());

    traversal(f);


    return 0;
}
