//Pointer in Function

#include <stdio.h>

void uptValue(int *num){
    *num = *num + 10; // *num += 10 // 60
}

int swapNum(int *a, int *b){
    int c;
    c = *a;
    *a = *b;
    *b = c;
}

int main(){

    int number = 50;
    printf("Updated Value of Num: %d\n", number); //50
    uptValue(&number);
    printf("Updated Value of Num: %d\n", number); //60

    //Swapping
    int x = 25, y = 55;
    printf("Before Swaping of x & y is x = %d, y = %d\n", x, y);
    swapNum(&x, &y);
    printf("After Swaping of x & y is x = %d, y = %d\n", x, y);

    return 0;
}