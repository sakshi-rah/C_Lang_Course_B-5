//Swapping Two Numbers

#include<stdio.h>

int main(){

    //Swapping Two Numbers Using 3rd Variable.
    int s = 50, k = 60, temp;
    printf("value of s is %d and k is %d\n", s, k);
    //Apply Swapping Concept using temp variable
    temp = s;
    s = k;
    k = temp;
    printf("value of s is %d and k is %d\n", s, k);

    //Swapping Two Numbers without Using 3rd Variable.
    int a = 30, b = 45;
    printf("value of a is %d and b is %d\n", a, b);// a=30, b=45
    a = a + b; // 30+45=75 // a=75
    b = a - b; // 75-45=30 // b=30
    a = a - b; // 75-30=45 // a=45
    printf("value of a is %d and b is %d\n", a, b); // a=45, b=30

    return 0;
}