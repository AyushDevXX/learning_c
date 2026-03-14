#include <stdio.h>
#include <stdlib.h>

struct node
{
    int coef;
    int exp;
    struct node *next;
};

struct node *createnode(int coef, int exp)
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->coef = coef;
    newnode->exp = exp;
    newnode->next = NULL;
    return newnode;
}

void addterm_last(struct node * head, int coef , int exp){
    struct node * newnode;
    newnode = createnode(coef,exp);
    struct node * temp;
    temp = head;

    if(head == NULL){
        printf("the kpolynomial is empty !!!!!"); 
    }
    else{
        while(temp->next != NULL){
            temp = temp -> next;
            }
            temp->next = newnode;
        }
}

void show_polynomial(struct node * head){
    struct node* temp;
    temp = head;
    while(temp != NULL){
        printf(" %dx^%d ",temp->coef,temp->exp);
        if(temp->next != NULL){
            printf("+");
        }
        temp = temp->next;
    }
    printf("\n");
}

struct node *add_polynomials(struct node *head1, struct node *head2) {
    // Initialize a new list for the resulting polynomial
    struct node *result_head = NULL;
    struct node *result_tail = NULL;

    // Create pointers for both input polynomials
    struct node *ptr1 = head1;
    struct node *ptr2 = head2;

    // Iterate through both polynomials
    while (ptr1 != NULL && ptr2 != NULL) {
        struct node *new_node;

        // Compare exponents
        if (ptr1->exp > ptr2->exp) {
            // Add term from polynomial 1
            new_node = createnode(ptr1->coef, ptr1->exp);
            ptr1 = ptr1->next;
        } else if (ptr1->exp < ptr2->exp) {
            // Add term from polynomial 2
            new_node = createnode(ptr2->coef, ptr2->exp);
            ptr2 = ptr2->next;
        } else {
            // Add terms with equal exponents
            int new_coef = ptr1->coef + ptr2->coef;
            if (new_coef != 0) {
                new_node = createnode(new_coef, ptr1->exp);
            }
            ptr1 = ptr1->next;
            ptr2 = ptr2->next;
        }

        // Add the new node to the result list
        if (result_head == NULL) {
            result_head = new_node;
            result_tail = new_node;
        } else {
            result_tail->next = new_node;
            result_tail = new_node;
        }
    }

    // Add remaining terms from polynomial 1
    while (ptr1 != NULL) {
        struct node *new_node = createnode(ptr1->coef, ptr1->exp);
        if (result_head == NULL) {
            result_head = new_node;
            result_tail = new_node;
        } else {
            result_tail->next = new_node;
            result_tail = new_node;
        }
        ptr1 = ptr1->next;
    }

    // Add remaining terms from polynomial 2
    while (ptr2 != NULL) {
        struct node *new_node = createnode(ptr2->coef, ptr2->exp);
        if (result_head == NULL) {
            result_head = new_node;
            result_tail = new_node;
        } else {
            result_tail->next = new_node;
            result_tail = new_node;
        }
        ptr2 = ptr2->next;
    }

    // Return the head of the result list
    return result_head;
}

int main() {
    struct node *head1 = createnode(10, 2);
    addterm_last(head1, 2, 3);
    addterm_last(head1, 5, 3);
    addterm_last(head1, 2, 3);

    struct node *head2 = createnode(8, 2);
    addterm_last(head2, 5, 3);
    addterm_last(head2, 4, 4);
    addterm_last(head2, 3, 5);

    // Display the original polynomials
    printf("Polynomial 1: ");
    show_polynomial(head1);

    printf("Polynomial 2: ");
    show_polynomial(head2);

    // Add the two polynomials and display the result
    struct node *result_head = add_polynomials(head1, head2);
    printf("Sum of Polynomial 1 and Polynomial 2: ");
    show_polynomial(result_head);

    // Free the allocated memory for the result list (not shown here)

    return 0;
}