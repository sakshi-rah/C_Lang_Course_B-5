// Array of Characters: (string)
/* A string is essentially a sequence of individual char data types stored
    contiguously in memory, just like any other array. (string => sequence of character)
    Null Termination:
    The crucial element that defines a C string is the null character (\0 = null char => always place in end string).
    This special character signifies the end of the string.

    -for string we use %s.

    syntax of string :(data type => char)
    datatype string_name[size of str] = "string";

    string = "hello"

    //This is only for scanf function
    %s => print only one Word
    %[^\n]s => print sentence\pragraph => scanf function used only
*/
#include <stdio.h>

int main()
{
    // //String declaration
    // char str1[20]; // mandetory size of string
    // //String Initialization
    // char name[10] = "Sakshi";
    // printf("Enter Your String-1: ");
    // scanf("%s", &str1);
    // printf("String: %s\n", str1);

    // print sentances (eg => sakshi raha)
    char stdName[30];
    printf("Enter Student Name: ");
    scanf("%[^\n]s", &stdName);
    printf("Student Name: %s\n", stdName);

    char collgeName[] = {"TGPCET Nagpur"}; // optional size of string
    printf("College Name: %s\n", collgeName);

    // Write a C program to store the word "India" in a string variable and print it on the screen.
    char word[] = "India";
    printf("MY WORD: %s\n", word);
    
    return 0;
}