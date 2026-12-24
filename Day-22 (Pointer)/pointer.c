/*
Defination: A pointer is a variable that stores the address of another variable but its has simillar data types.
 *variable_name = for create pointer, &variable_name = for denoted address.

Syntax: data_type *variable_name;
Example:
int x=10; // variable declaration and initialization
int *ptr; // Pointer declaration
ptr = &x; // stored address of x variable

Note: we used %p formate specifier for only getting address of variable
*/

#include<stdio.h>

int main(){
    int a = 100;
    int *ptr; // pointer variable
    ptr = &a; // Address storing of a variable (adg246hgk7678)

    printf("Value of a: %d\n", a); // Value of a: 10
    printf("Address of a: %p\n", &a); // Address of a: bc48setnhmn 
    printf("Address of ptr: %p\n", ptr); // Address of ptr: bc48setnhmn
    printf("Value of ptr: %d\n", *ptr); // Value of ptr: 10



    return 0;
}