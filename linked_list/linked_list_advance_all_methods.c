#include<stdio.h>
#include<stdlib.h>

// creating the node 
struct node{
    int data;
    struct node *next;
};

// linked list traversal
void print_ll(struct node *ptr){
    while(ptr != NULL){
        printf("%d--->",ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}


// inserting the element at the beginning
struct node * insert_begin(struct node *head, int value){
    struct node *ptr;
    ptr = (struct node *)malloc(sizeof(struct node));
    ptr->next = head;
    ptr->data = value;
    return ptr;
}
 
// inserting the element at the end of.
struct node* insert_end(struct node * head, int value){
    struct node *ptr;
    ptr = head;
    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    // creating a newnode which we will insert at the end.
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;
    
    // insert the new node to the end of the linked list.
    ptr->next = newnode;

    return head;
}

// inserting element in between the linked list.
struct node * insert_between(struct node *head, int index, int data){

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    struct node *ptr = head;

    int i = 0;

    while(i != index-1){
        ptr = ptr->next;
        i++;
    }

    newnode->data = data;
    newnode->next = ptr->next;
    ptr->next = newnode;

    return head;
}

// deleting the first node from a linked list.

void main(){
    struct node *head;         //creating the head node pointer.
    struct node *second;       //creating second node pointer.
    struct node *third;        //creating the third node pointer.
    struct node *fourth;       //creating the fourth node pointer.


    head = (struct node*)malloc(sizeof(struct node));   // creating node(memory space) in the heap memory.

    second = (struct node*)malloc(sizeof(struct node));
    third = (struct node*)malloc(sizeof(struct node));
    fourth = (struct node*)malloc(sizeof(struct node));

    head->data = 78;
    head->next = second;

    second->data = 89;
    second->next = third;

    third->data = 19;
    third->next = fourth;

    fourth->data = 22;
    fourth->next = NULL;

    // printf("%d %d %d %d",head->data,second->data,third->data,fourth->data);

    print_ll(head);

    // inserting the element at the beginning
    head = insert_begin(head,9000);
    print_ll(head);
    head = insert_begin(head,7000);
    print_ll(head);
    head = insert_begin(head,6000);
    print_ll(head);
    head = insert_begin(head,5000);
    print_ll(head);

    
    // inserting the elements at the end
    head = insert_end(head,2222222);
    print_ll(head);
    head = insert_end(head,333333);
    print_ll(head);
    head = insert_end(head,444444);
    print_ll(head);
    head = insert_end(head,555555);
    print_ll(head);

    // inserting between the linked list
    head = insert_between(head,2,120000);
    print_ll(head);
    head = insert_between(head,3,150000);
    print_ll(head);
}