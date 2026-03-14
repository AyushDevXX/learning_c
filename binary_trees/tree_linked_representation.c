#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

// function to create a newnode

struct node* create_node(int value){
    struct node *n;
    n = (struct node*)malloc(sizeof(struct node));
    n->data = value;
    n->left = NULL;
    n->right = NULL;
    return n;
}

int main(){

    // // constructing the second node
    // struct node *p2;
    // p2 = (struct node*)malloc(sizeof(struct node));
    // p2->data = 67;
    // p2->left = NULL;
    // p2->right = NULL;

    // // constructing the third node
    // struct node *p3;
    // p3 = (struct node*)malloc(sizeof(struct node));
    // p3->data = 67;
    // p3->left = NULL;
    // p3->right = NULL;

    // // constructing the first root node
    // struct node *p1;
    // p1 = (struct node*)malloc(sizeof(struct node));
    // p1->data = 67;
    // p1->left = NULL;
    // p1->right = NULL;


    // constructing the nodes using function
    struct node *p1 = create_node(78);
    struct node *p2 = create_node(90);
    struct node *p3 = create_node(67);

    // linking the root node with its children
    p1->left = p2;
    p1->right = p3;

return 0;
}