#include<stdio.h>
#include<string.h>
int main(){
    // int arr[5];

    // for(int i = 0; i < 5; i++){
    //     printf("%d\n",arr[i]);
    // }

    char name[] = "ayush";
    // printf("%s",name);
    int len = sizeof(name);

    for(int i = 0; i < len; i++){
        printf("%c\n",name[i]);
    }

    char name2[] = "dhek";
    char dest[] = "";
    strcat(name,name2);
    printf("%s",name);

return 0;
}