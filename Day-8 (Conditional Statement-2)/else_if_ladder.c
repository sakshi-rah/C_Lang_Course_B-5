// use else if to specify a new condition to test, if the first condition is false.(Apply for Multiple Conditions)
// Syntax of else if ladder (ladder = steps)
/*
    if(condition1){ // f, t
    code
    }else if(condition2){ //f
    code
    }else if(condition3){
    code
    }else{
    code
    }
*/
#include<stdio.h>

int main(){
    int num = 30; // -26 // 0
    if(num<0){ // 30<0 => f, -26<0 => t, 0<0 => f
        printf("My number is Nagative!\n");
    }else if(num == 0){ // 30==0 => f, 0==0 => t
        printf("My number is zero!");
    }else{
        printf("My number is Positive!\n");
    }

    //Student Mark Performance(Remark)
    int mark;
    printf("Enter Your Mark: ");
    scanf("%d", &mark);

    if(mark >= 90 && mark <= 100){
        printf("Excellent!\n");
    }else if(mark >= 80 && mark <= 90){
        printf("Very Good!\n");
    }else if(mark >= 60 && mark <= 80){
        printf("Good!\n");
    }else if(mark >= 35 && mark <=60){
        printf("Avarage!\n");
    }else{
        printf("Fail!\n");
    }

    return 0;
}
