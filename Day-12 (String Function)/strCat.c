// 2. strcat() = two string join (cat=> concadinate)

#include<stdio.h>
#include<string.h>

int main(){

    char f_name[10];
    printf("Enter First Name: ");
    scanf("%s", &f_name);
    printf("First Name: %s\n", f_name);

    char l_name[10];
    printf("Enter Last Name: ");
    scanf("%s", &l_name);
    printf("Last Name: %s\n", l_name);


    strcat(f_name, " "); // mohini 
    strcat(f_name, l_name); // mohini tadse
    printf("Full Name: %s\n", f_name); // mohini tadse


    return 0;
}