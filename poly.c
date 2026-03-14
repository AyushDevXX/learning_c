#include <stdio.h>
#include <stdlib.h>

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

void addterm_last(struct node *head, int coef, int exp)
{
    struct node *newnode;
    newnode = createnode(coef, exp);
    struct node *temp;
    temp = head;

    if (head == NULL)
    {
        printf("the kpolynomial is empty !!!!!");
    }
    else
    {
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void show_polynomial(struct node *head)
{
    struct node *temp;
    temp = head;
    while (temp != NULL)
    {
        printf(" %dx^%d ", temp->coef, temp->exp);
        if (temp->next != NULL)
        {
            printf("+");
        }
        temp = temp->next;
    }
    printf("\n");
}

struct node *adding_poly(struct node *head1, struct node *head2)
{

    // initialijxing the result list
    struct node *result_head = NULL;
    struct node *result_tail = NULL;

    struct node *temp1 = head1;
    struct node *temp2 = head2;

    while (temp1 != NULL && temp2 != NULL)
    {
        struct node *newnode;

        if (temp1->exp > temp2->exp)
        {
            newnode = createnode(temp1->coef, temp1->exp);
            temp1 = temp1->next;
        }

        else if (temp1->exp < temp2->exp)
        {
            newnode = createnode(temp2->coef, temp2->exp);
            temp2 = temp2->next;
        }

        else
        {
            int new_coef = temp1->coef + temp2->coef;
            newnode = createnode(new_coef, temp1->exp);
            temp1 = temp1->next;
            temp2 = temp2->next;
        }

        if (result_head == NULL)
        {
            result_head = newnode;
            result_tail = newnode;
        }
        else{
            result_tail->next = newnode;
            result_tail = newnode;
        }
    }

    while()
}
int main()
{

    return 0;
}