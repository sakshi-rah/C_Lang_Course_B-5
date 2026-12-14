// Print Reverse Array Elements:

#include<stdio.h>

int main(){
    // int number[] = {5, 15, 20, 25, 35};
    // printf("Array Elements Program: \n");
    // for(int i=0; i<=4; i++){
    //     printf("%d ", number[i]);  //5 15 20 25 35
    // }

    // printf("\nReverse Array Elements Program: \n");
    // for(int i=4; i>=0; i--){
    //     printf("%d ", number[i]);  //35 25 20 15 5
    // }

    //print Reverse Array Elements size and value taking from user

    int size;
    printf("Enter Array Size: ");
    scanf("%d", &size);

    int arrUser[size];
    printf("Enter Array Elements: ");
    for(int i = 0; i<size; i++){
        scanf("%d", &arrUser[i]);
    }

    for(int i=size-1; i>=0; i--){
        printf("%d ", arrUser[i]);
    }

    return 0;
}