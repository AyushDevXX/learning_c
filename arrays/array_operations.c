#include<stdio.h>

void arr_traversal(int arr[],int used){
    // used++;
    for(int i = 0; i < used; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int arr_insertion(int arr[], int element, int index, int capacity, int used){

    if(used>=capacity){
        return -1;
    }

    else{
        for(int i = used-1; i >= index; i--){
            arr[i+1] = arr[i];
        }
        arr[index] = element;
        return 1;
    }
}


int main(){
    int arr[100] = {23,45,67,34};
    int capacity = 100;
    int used = 4;
    arr_traversal(arr,used);

    arr_insertion(arr, 7000, 2, capacity, used);

    used++;
    arr_traversal(arr,used);
    arr_insertion(arr, 9000, 2, capacity, used);
    used++;
    
    arr_traversal(arr,used);



return 0;
}