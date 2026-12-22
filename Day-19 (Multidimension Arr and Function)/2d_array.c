// Multidiamensional Array = 2D array
// Syntax: data_type array_name[size(row)][size(col)]; i=row, j=col
// Syntax: data_type array_name[layer][size(row)][size(col)]; i=row, j=col

#include<stdio.h>

int main(){
    //Declaration of multidimensional array
    int twoArray[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    //printing array elements: (nested for loop)
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", twoArray[i][j]);
        }
        printf("\n");
    }

    //Print Marks of Each Student:
    int marks[3][4] = {
        {56, 60, 45, 42},
        {55, 39, 35, 50},
        {40, 32, 46, 58}
    };

    printf("Student Marks (3 Students, 4 Subjects): \n\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            printf("%d ", marks[i][j]);
        }
        printf("\n");
    }

    //Calculate Average of marks of each student:
    for(int i = 0; i < 3; i++){
        int sum = 0;
        for(int j = 0; j < 4; j++){
            sum =+ marks[i][j];
        }
        float avg = sum/4.00;
        printf("Average of Student %d: %.2f\n", i+1, avg);
    }

    return 0;
}





















// // Declare and initialize a 3D array (2 layers, 3 rows, 2 columns)
//     int arr[2][3][2] = {
//         { // Layer 0
//             {1, 2},
//             {3, 4},
//             {5, 6}
//         },
//         { // Layer 1
//             {7, 8},
//             {9, 10},
//             {11, 12}
//         }
//     };