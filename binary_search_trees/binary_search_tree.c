#include<stdio.h>
#include<stdlib.h>

// Define the structure for tree node
struct node{
    struct node * left;
    int data;
    struct node * right;
};

// Function to create a new tree node
struct node* create_node(int value){
    struct node *n;
    n = (struct node*)malloc(sizeof(struct node));
    if(n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    n->data = value;
    n->left = NULL;
    n->right = NULL;
    return n;
}

// Function to insert a new node into the BST
struct node* createbst(struct node *temp, int value){
    if(temp == NULL){
        temp = create_node(value);
    }
    else{
        if(value < temp->data){
            temp->left = createbst(temp->left, value);
        }
        else{
            temp->right = createbst(temp->right, value);
        }
    }
    return temp;
}

// Function for inorder traversal of BST
void inorderTraversal(struct node* root) {
    if(root != NULL) {
        inorderTraversal(root->left);
        printf("%d ", root->data);
        inorderTraversal(root->right);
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

// Example usage
int main(){
    // Initialize the root node
    struct node* root = create_node(50);
    
    // Insert elements into the BST
    root = createbst(root, 30);
    root = createbst(root, 70);
    root = createbst(root, 20);
    root = createbst(root, 40);
    root = createbst(root, 60);
    root = createbst(root, 80);

    // Print inorder traversal of BST
    printf("Inorder traversal of BST: ");
    inorderTraversal(root);
    printf("\n");

    printf("checking whether thhe tree is binary search tree or not: ");
    printf("%d",isbst(root));

    if(isbst(root)==0){
        printf("\nthe given tree is a binary search tree");
    }
    else{
        printf("\nthe given tree is not a binary search tree");
    }

    return 0;
}





