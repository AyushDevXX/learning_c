#include<stdio.h>
struct structure{
    int data1;
    int data2;
};

void main(){
    struct structure a;
    a.data1 = 67;
    a.data2 = 78;
    printf("%d\n",a.data1);
    printf("%d\n", a.data2);
}