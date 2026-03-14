#include<stdio.h>
int func(int a ,int b){
    return a*b;
}
int main(){
    char st[] = "ayushsinghdhek";
    printf("the string is %s\n",st);

    int arr[5] = {1,2,3,4,5};
    for(int i = 0; i<5; i++){
        printf("%d\n",arr[i]);
    }

    // calculating the size of the array
    printf("the size of the array is %d\n",sizeof(arr)/sizeof(arr[0]));

    int a ,b;
    a = 7;
    b = 9;
    printf("the output is %d \n",func(a,b));
    return 0;
}