// pointer concepts.

#include<stdio.h>
struct node{
    int data;
};

int main(){
    struct node *obj;

    // either use this method.
    // (*obj).data = 89;
    // printf("%d",(*obj).data);

    // or use this method.
    obj->data = 89;
    printf("%d",obj->data);

    int a = 7;
    int *b = &a;

    printf("\n%d\n",b);    // will print the address of b.
    printf("%d",*b);   // will print the actual value of b.

return 0;
}