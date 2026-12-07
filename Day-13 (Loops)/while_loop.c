/* 2) while loop: Used when the number of iterations is not known.
//initialization;
while(condition){
    // code to execute
    //increment;
} */

#include<stdio.h>

int main(){
    int i=1;
    while(i<=10){
        printf("i:%d\n", i*i);
        i++;
    }

    //Printing Reverse Number
    int j = 5;
    while(j>=1){//5>=1=>t, 4>=1=>t, 3>=1=>t.. 1>=1=>t, 0>=1=>f
    printf("j: %d\n", j); // 5, 4, 3, 2, 1
    j--; // 5-1=4, 4-1=3, .... 1, 0
    }

    //taking input from user 
    int a=1, n;
    printf("Enter value of n: ");
    scanf("%d", &n);

    while(a<=n){
        printf("a: %d, ", a);
        a++;
    }
    return 0;
}