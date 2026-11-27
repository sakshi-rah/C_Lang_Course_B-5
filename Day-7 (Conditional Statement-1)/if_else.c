// Use if to specify a block of code to be executed, if a specified condition is true (if=T)
// Use else to specify a block of code to be executed, if the same condition is false (else=F)

// syntax of if
/*if(condition){
    code
    }*/

// syntax of if-else
/* if(condition){
        code
    }else{
        code
    }*/

#include<stdio.h>

int main(){
    //if statement
    int a=10, b=5;
    if(a!=b){ // 10!=5=t
    printf("Condition is true\n");
    }

    //if else condition statement
    //we check given number is positive or nagative
    int num = 64;
    if(num>0){ //-64>0=f // 64>0=t
        printf("Given Number is Positive\n");
    }else{
        printf("Given Number is Negative\n");
    }

    //Finding Even or Odd
    int evenNum = 97;
    if(evenNum % 2 == 0){
        printf("\n%d is Even Number!\n", evenNum);
    }else{
        printf("\n%d is Odd Number!\n", evenNum);
    }

    //Finding Given Numbers are equal or not!
    int number;
    printf("Enter the value of number: ");
    scanf("%d", &number);
    
    if(number == 50){ //65==50=>f
        printf("\nEqual Number!\n");
    }else{
        printf("\nUnequal Number!\n");
    }
    return 0;
}