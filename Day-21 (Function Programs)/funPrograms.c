// 1. Add two numbers using function(taking input from user)
// 2. Check whether a number is prime or not using function()
// 3. Factorial Number: 5 = 5*4*3*2*1 = 120
// 4. Check Number Even or Odd = HW

#include <stdio.h>
// 1. Add two numbers using function (taking input from user)
int add(int a, int b)
{
    // int sum = a + b;
    // return sum;
    return a+b;
}

// 2. Check whether a number is prime or not using function()
int isPrime(int num){
    if(num <= 1){
        return 0; // not prime number
    }

    for(int i=2; i<=num/2; i++){ // 2<=17/2= 8.5=t
        if(num%i == 0){ // 15%2==0 = f
            return 0; // Even = not prime number
        }
    }
    return 1; // Prime number
}

// 3. Factorial Number: 5! = 1*2*3*4*5 = 120
int factorial(int num){
    int fact = 1;
    for(int i=1; i<=num; i++){ //1<=5=f
        fact *= i; // fact = fact * i; // fact = 2, 2*3=6, 6*4=24, 24*5= 120
    }
    return fact;
}


int main()
{
    //1.
    int num1, num2;
    printf("Enter value of num1 & num2: ");
    scanf("%d%d", &num1, &num2);
    int addition = add(num1, num2);
    printf("Addition : %d\n", addition);

    //2.
    int number = 17;
    if(isPrime(number)){
        printf("%d is Prime Number!\n", number);
    }else{
        printf("%d is Not Prime Number!\n", number);
    }

    //3.
    int result = factorial(5);
    printf("Factor of Number is %d\n", result);
    
    return 0;
}