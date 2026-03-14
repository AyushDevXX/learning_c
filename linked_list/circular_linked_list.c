
#include<stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *traversing(struct node *head){
    struct node *temp;
    temp = head;
    while(temp != NULL){
        printf("%d---",temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// circular traversal method - 1

// struct node * circular_traversal(struct node *head){
//     struct node *temp;
//     temp = head;
//     while(temp != NULL){
//         printf("%d---",temp->data);
//         temp = temp->next;
//     }
//     temp = head;
//     printf("%d---",temp->data);
//     printf("\n");
// }


// circular traversal method - 2
struct node * circular_traversal(struct node *head){
    struct node *temp;
    struct node *prev;
    prev = head;
    temp = head;
    printf("%d---",temp->data);
    temp = temp->next;
    while(temp != head){
        printf("%d---",temp->data);
        temp = temp->next;
        if(temp == NULL){
            temp = prev;
            printf("%d---",temp->data);
        }
    }
    printf("\n");
}


struct node * insert_begin(struct node *head, int value){
    struct node *newnode;
    newnode  = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = head;
    return newnode;
}

struct node * insert_end(struct node *head, int value){

    // creating a new node which we will insert at he end.
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    struct node *temp;
    temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    newnode->data = value;
    newnode->next = NULL;

    temp->next = newnode;

    return head;
}

void main(){

    struct node *head = (struct node*)malloc(sizeof(struct node));
    head->data = 23;
    head->next = NULL;

    // printf("%d \n", head->data);

    head = insert_begin(head,78);
    traversing(head);
    head = insert_begin(head,90);
    traversing(head);
    head = insert_begin(head,400);
    traversing(head);
    printf("%d \n", head->next);

    head = insert_end(head,7777);
    traversing(head);
    head = insert_end(head,1111);
    traversing(head);
    head = insert_end(head,2222);
    traversing(head);
    circular_traversal(head);
    head = insert_end(head,9000);
    traversing(head);
    head = insert_end(head,5000);
    traversing(head);
    head = insert_end(head,30000);
    traversing(head);
    circular_traversal(head);
}