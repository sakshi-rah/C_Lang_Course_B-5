// Conditional/Ternary Operator(if-else) = 2 or 3 Operands
// Syntax: (condition) ? expression1 : expression2;
// expre1 = T, expre2 = F

#include<stdio.h>

int main(){

    // Finding the Number is Even or Odd
    int mark;
    printf("Enter Mark: ");
    scanf("%d", &mark);
    //ternary operator used
    (mark % 2 == 0) ? printf("Mark is Even\n") : printf("Mark is Odd\n");
    
    //Finding the Greater Number
    int a = 56, b = 48; // 25>55=f
    (a>b) ? printf("%d is greater number!\n", a): printf("%d is greater number!\n", b);

    //Finding the smaller Number
    (a<b) ? printf("%d is smaller number!\n", a): printf("%d is smaller number!\n", b);

    return 0;
}
