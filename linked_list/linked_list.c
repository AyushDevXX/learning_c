#include<stdio.h>
// #include<stdlib.h>


struct node{
    int data;
    struct node *next;
};

struct node *getnode(){
    return (struct node *)malloc(sizeof(struct node));
}

void main(){
    struct node *head;
    // head = (struct node *)malloc(sizeof(struct node));

    // head->data = 89;
    // head->next = (struct node *)malloc(sizeof(struct node));

    // head->next->data = 78;
    // head->next->next = (struct node *)malloc(sizeof(struct node));

    // head->next->next->data = 900;
    // head->next->next->next = (struct node *)malloc(sizeof(struct node));

    // head->next->next->next->data = 677;
    // head->next->next->next->next = NULL;


    // printf("%d---%d---%d---%d",head->data,head->next->data,head->next->next->data,head->next->next->next->data);

    head = getnode();
    head->data = 78;
    head->next = NULL;

    printf("%d",head->data);
}