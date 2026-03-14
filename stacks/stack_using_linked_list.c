// creating Stack using linked list

#include<stdio.h>
#include<stdlib.h>

// structing the stack node.
struct node{
    int data;
    struct node * next;
};

// structing the stack.
struct stack{
    struct node * top;
};


// checking whether the stack is empty or not 
int isempty(struct stack * ptr){
    if(ptr->top == NULL){
        return 1;
    }
    else{
        return 0;
    }

}

void push(struct stack *s, int value) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = s->top; // Set the next of newnode to the current top of the stack
    s->top = newnode;      // Update the top of the stack to the newnode
}


int pop(struct stack * s){
    if(isempty(s)){
        printf("can't  pop from empty stack");
    }
    else{
        struct node * temp;
        temp = s->top;
        int popped = temp->data;
        s->top = temp->next;
        free(temp);
        return popped;
    }
}

void peek(struct stack * s){
    if(isempty(s)){
        printf("Stack is empty, can't able to peek.\n");
    }
    else{
        printf("the peek element is %d", s->top->data);
    }
}

void traversing(struct stack * s){
    if(isempty(s)){
        printf("the stack is empty can't traverse.\n");
    }
    else{
        struct node * current = s->top;
        while(current != NULL)
        {
            printf("%d  ",current->data);
            current = current->next;
        } 
    }
}


int main(){
    struct stack st;
    st.top = NULL;

    push(&st,89);
    push(&st,78);
    push(&st,67);
    push(&st,12);

    traversing(&st);

    printf("\nthe popped element is %d\n",pop(&st));
    printf("the popped element is %d\n",pop(&st));
    printf("the popped element is %d\n",pop(&st));
    traversing(&st);


return 0;
}