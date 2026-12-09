// Structure in C Programming using struct keyword :- it is a user defined data type, structure is
// collection of different type of data type is known as a structure.
// predefine data_type: int, float, char, double
// derive data_type: Array, Pointer, Function
// user define data_type: structure, Enum, union

/* Syntax :
struct structure_name{
    data_type variable_name;
    data_type variable_name;
    data_type variable_name;
};
*/

#include <stdio.h>

int i = 1; // this is a globel variable
struct student
{
    int roll_no;   // 2byte
    char name[20]; // 1byte
    float per;     // 4byte
    double attend; // 8byte
    // in case of struct : 2+1+4+8=15 byte
    // in case union only take largest size : 8byte
};

void main()
{
    struct student std = {6, "Shavya", 99.95, 99.96589811};

    printf("***** Student Detail *****\n");

    printf("Student Roll No. : %d\n", std.roll_no);//6
    printf("Student Name: %s\n", std.name);//Shavya
    printf("Student Percentage: %.2f\n", std.per); // 99.95
    printf("Student Attentance: %.2lf\n", std.attend); // 99.97

    return;
}