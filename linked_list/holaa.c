#include <stdio.h>

void sum(int a,int b){
    printf("%d",a+b);
}

int func(int n){
    if(n==1){
        return 1;
    }

    else{
        return n*func(n-1);
    }
}
void main(){
    int a;
    printf("enter the number:");
    scanf("%d",&a);
    printf("the factorial of %d is %d",a,func(a));
}
