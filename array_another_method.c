#include<stdio.h>
#include<stdlib.h>
int main(){
    // another way to create an array in c programming
   int * arr = (int *)malloc(10*sizeof(int));
   for(int i = 0; i < 10; i++){
    printf("enter the value for index no.%d ",i);
    scanf("%d",&arr[i]);
   }

   printf("accessing the array elements: \n");

   for(int i = 0; i < 10; i++){
    printf("the value for index no.%d is %d \n",i,arr[i]);
   }

   
   return 0;
}