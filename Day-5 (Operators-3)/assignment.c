//  3. Assignment operators (=,+=,-=,*=,/=,%=)=> binary operators = 2 operands
#include<stdio.h>

int main(){
    // int x; 
    // printf("Enter value of x: ");
    // scanf("%d", &x); (int => %d)
    float x;
    printf("Enter value of x: ");
    scanf("%f", &x);
    printf("Value of x is %.2f\n", x);// x=5; x=

    x += 7; //eg. a+=10 => a = a+10
// x=x+7; // x=5 => x = 5+7 = 12
    printf("Value of x is %.2f\n", x); // x=12

    x -= 2;
//  x = x-2 // x = 12-2 = 10
    printf("Value of x is %.2f\n", x); // x=10

    x *= 3;
// x = x*3; // x=10*3 => x=30
    printf("Value of x is %.2f\n", x); // x=30

    x /= 5;
// x = x/5; x=30/5 => x=6
    printf("Value of x is %.2f\n", x); // x=6

    // x %= 4;
// x = x%4; x=6%4 => x=2
    // printf("Value of x is %.2f\n", x); // x=2

    return 0;
}