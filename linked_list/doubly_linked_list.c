#include<stdio.h>
#include<stdlib.h>


struct node{
    int data;
    struct node *prev;
    struct node *next;
};

// traversing forward in a linked list.
struct node *traverse_forward(struct node *head){
    struct node *temp;
    temp = head;
    while(temp != NULL){
        printf("%d---",temp->data);
        temp = temp->next;
    }
    printf("\n");
}


// traversing backward in a linked list.
struct node *traverse_backward(struct node *last){
    struct node *temp;
    temp = last;
    while(temp != NULL){
        printf("%d---",temp->data);
        temp = temp->prev;
    }
    printf("\n");
}

void main(){
    struct node *head;
    struct node *second;
    struct node *third;
    struct node *last;

    head = (struct node*)malloc(sizeof(struct node));
    second = (struct node*)malloc(sizeof(struct node));
    third = (struct node*)malloc(sizeof(struct node));
    last = (struct node*)malloc(sizeof(struct node));

    head->data = 45;
    head->prev = NULL;
    head->next = second;

    second->data = 12;
    second->prev = head;
    second->next = third;

    third->data = 17;
    third->prev = second;
    third->next = last;

    last->data = 32;
    last->prev = third;
    last->next = NULL;

    traverse_forward(head);
    traverse_backward(last);
}