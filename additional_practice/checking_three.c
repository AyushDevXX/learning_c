#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node * next;
};

void traversal(struct node * head){
    struct node * ptr;
    ptr = head;
    while(ptr != NULL){
        printf("%d---", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

struct node * add_end(struct node * head, int value){
    struct node * temp;
    temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }

    struct node * newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    temp->next = newnode;
    newnode->next = NULL;

    return head;
}

int main(){
    struct node * head;
    head->data = 78;
    head->next = NULL;

    traversal(head);

    head = add_end(head,45);
    head = add_end(head,90);
    head = add_end(head,81);
    head = add_end(head,61);
    head = add_end(head,15);

    traversal(head);

return 0;
}