// #include<stdio.h>
// int main(){
//     int arr[5];

//     // taking input in an array.
//     for(int i = 0; i<5; i++){
//         printf("enter the value for index no. %d :",i);
//         scanf("%d", &arr[i]);
//     }

//     printf("the array is : ");
//     for(int i = 0; i<5; i++){
//         printf("%d   ",arr[i]);
//     }

// return 0;
// }


// #include<stdio.h>
// int main(){
//     int arr[] = {5,6,7,8,3};
//     for(int i=0; i<sizeof(arr)/sizeof(arr[0]); i++){
//         printf("%d  ",arr[i]);
//     }


// return 0;
// }



// struct rectangle{
//     int length;
//     int width;
// };


// #include<stdio.h>
// int main(){
//     struct rectangle r = {2,2};
//     printf("the area is %d\n",r.length*r.width);
//     printf("the perimeter is %d ",2*(r.length*r.width));

// return 0;
// }



#include<stdio.h>

#define ROWS 3
#define COLS 3

void addMatrices(int mat1[ROWS][COLS], int mat2[ROWS][COLS], int result[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            result[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
}

void displayMatrix(int mat[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%d   ", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matrix1[ROWS][COLS] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int matrix2[ROWS][COLS] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int resultMatrix[ROWS][COLS];

    // Adding matrices
    addMatrices(matrix1, matrix2, resultMatrix);

    // Displaying matrices
    printf("Matrix 1:\n");
    displayMatrix(matrix1);

    printf("\nMatrix 2:\n");
    displayMatrix(matrix2);

    printf("\nResult Matrix (Sum of Matrix 1 and Matrix 2):\n");
    displayMatrix(resultMatrix);

    return 0;
}
