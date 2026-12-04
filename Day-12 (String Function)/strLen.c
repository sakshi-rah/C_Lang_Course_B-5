/*
String Handling Function in C Programming
strlen() = finding the length of string
strcat() = two string join (cat=> concadinate)
strcpy() = one string copy in another string
strcmp() = compare two string (cmp=> comparision)
strlwr() = string lowercase
strupr() = string uppercase
strrev() = string reverse
*/

#include<stdio.h>
#include<string.h>

int main(){
    char name[30];
    printf("Enter Name: ");
    scanf("%[^\n]s", &name);
    printf("Name: %s\n", name);

    int length = strlen(name);
    printf("Length of Name is %d\n", length);
    
    return 0;
}