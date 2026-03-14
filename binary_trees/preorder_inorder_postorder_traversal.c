#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

// function to create a newnode

struct node *create_node(int value)
{
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = value;
    n->left = NULL;
    n->right = NULL;
    return n;
}

// function for preorder traversal
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d  ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// function for inorder traversal
void inorder(struct node *root)
{
    if (root != NULL)
    {
        preorder(root->left);
        printf("%d  ", root->data);
        preorder(root->right);
    }
}

// function for postorder traversal
void postorder(struct node *root)
{
    if (root != NULL)
    {
        preorder(root->left);
        preorder(root->right);
        printf("%d  ", root->data);
    }
}

// function to check the given tree is binary_search_tree or not
int isbst(struct node *root)
{
    static struct node *prev = NULL;
    if(root != NULL){
        if(!isbst(root->left)){
            return 0;
        }
        if(prev != NULL && root->data <= prev->data){
            return 0;
        }
        prev = root;
        return isbst(root->right);
    }
    else{
        return 1;
    }
}

int main()
{

    // constructing the nodes using function
    struct node *p1 = create_node(4);
    struct node *p2 = create_node(1);
    struct node *p3 = create_node(6);
    struct node *p4 = create_node(5);
    struct node *p5 = create_node(2);

    // linking the root node with its children
    p1->left = p2;
    p1->right = p3;
    p2->left = p4;
    p2->right = p5;

    // callling the preorder traversal function
    printf("the preorder traversal is: ");
    preorder(p1);
    printf("\nthe inorder traversal is: ");
    inorder(p1);
    printf("\nthe postorder traversal is: ");
    postorder(p1);

    printf("\nchecking if a binary tree is binary search tree or not \n");
    printf("%d",isbst(p1));

    return 0;
}