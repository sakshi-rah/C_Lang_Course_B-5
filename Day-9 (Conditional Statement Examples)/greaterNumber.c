//1. Finding Greater Number using conditional statement for two numbers
//2. Finding Smallest Number using conditional statement for two numbers
//3. Finding Greater Number using conditional statement for three numbers
//4. Finding Smallest Number using conditional statement for three numbers

#include<stdio.h>

int main(){
//1. Finding Greater Number using conditional statement for two numbers
    int num1, num2;
    printf("Enter Two Number: ");
    scanf("%d%d", &num1, &num2);

    if(num1>num2){//144>168=>f
        printf("Greater Number is %d\n", num1);
    }else{
        printf("Greater Number is %d\n", num2);
    }
//2. Finding Smallest Number using conditional statement for two numbers
    if(num1<num2){//144>168=>f
        printf("Smallest Number is %d\n", num1);
    }else{
        printf("Smallest Number is %d\n", num2);
    }

//3. Finding Greater Number using conditional statement for three numbers
    int p, q, r;
    printf("Enter Value of p, q, r: ");
    scanf("%d%d%d", &p, &q, &r); // 3 20 5

    if(p>q && p>r){ // 3>20 && 3>5 => f&&f=>f
        printf("Greater Number is %d\n", p);
    }else if(q>p && q>r){ // 20>3 && 20>5 => t&&t=>t
        printf("Greater Number is %d\n", q); // q=20
    }else{
        printf("Greater Number is %d\n", r);
    }

//4. Finding Smallest Number using conditional statement for three numbers
    if(p<q && p<r){ // 3>20 && 3>5 => f&&f=>f
        printf("Smallest Number is %d\n", p);
    }else if(q<p && q<r){ // 20>3 && 20>5 => t&&t=>t
        printf("Smallest Number is %d\n", q); // q=20
    }else{
        printf("Smallest Number is %d\n", r);
    }
    return 0;
}
    