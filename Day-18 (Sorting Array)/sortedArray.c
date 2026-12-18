//Array Sorting in ascending or descending order

#include<stdio.h>

int main(){
    // int arr[50], n, i, j, temp;

    // //1. Get the Size of the array
    // printf("Enter Size of the array: ");
    // scanf("%d", &n);

    // //2. Take array elements as input
    // printf("Enter Number of Elements: ");
    // for(int i = 0; i < n; i++){
    //     scanf("%d", &arr[i]);
    // }

    // // 3. bubble sort logic [array =>  59 9 21 16]
    // for(int i = 0; i < n-1; i++){// 0<4-1=> 0<3=t, 1<3=>t
    //     for(int j = 0; j < n-i-1; j++){//0<4-0-1=> 0<3=>t, 1<4-0-1
    //         if(arr[j] > arr[j+1]){ // arr[0]>arr[1] => 59>9=>t
    //             temp = arr[j]; // 9 59
    //             arr[j] = arr[j+1];
    //             arr[j+1] = temp;
    //         }
    //     }
    // }

    // //4. Print Array Elements
    // printf("Sorted Array in Ascending Order: \n");
    // for(int i = 0; i < n; i++){
    //     printf("%d ", arr[i]);
    // }

    int x, y, z;
    int marks[4] = { 95, 86, 92, 80};
    for(int x = 0; x < 4-1; x++){
        for(int y = 0; y < 4-x-1; y++){
            if(marks[y] > marks[y+1]){
                z = marks[y];
                marks[y] = marks[y+1];
                marks[y+1] = z;
            }
        }
    }

    printf("Sorted Array in Ascending Order: \n");
    for(int i = 0; i < 4; i++){
        printf("%d ", marks[i]);
    }


    return 0;
}