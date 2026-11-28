/* Nested if else: A nested if-else statement in C involves placing one if or if-else statement inside 
another if or else block.*/

/*if (condition1) {
    // Code to execute if condition1 is true
    if(condition2) {
        // Code to execute if condition1 and condition2 are true
    }else{
        // Code to execute if condition1 is true and condition2 is false
    }
} else {
    // Code to execute if condition1 is false
    if(condition3) {
        // Code to execute if condition1 is false and condition3 is true
    }else{
        // Code to execute if condition1 is false and condition3 is false
    }
}*/

#include<stdio.h>

void main(){
    int mark = 06, attend = 65;
    if(mark <= 100 && mark >= 35){ //96<=100=>t && 96>=35=t, t&&t=>t
        if(attend == 100){// 65==100=>f
            printf("You are Pass!\n");
        }else{//print
            printf("You are Pass but your attendance is low!\n");
        }
    }
    else{
        printf("You are Fail!\n");
    }
    return;
}