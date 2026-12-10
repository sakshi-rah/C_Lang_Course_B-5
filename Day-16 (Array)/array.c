/* An array is a collection of variables of the same data type stored in contiguous memory
    locations. It allows you to store and access multiple values using a single variable name
    with an index.
    -indexing started from 0;
    -size of array = No. of array elements 
    -index = array size-1;

    Syntax of Array in C.
    data_type array_name[array size];
    data_type array_name[array size]={1,2,3,4,5};

*/

#include<stdio.h>

int main(){
    //declaration of array (must added size of array)
    // int marks[4];
    //Initialization of array (optional added size of array)
    int stdMarks[] = {90, 85, 95, 99, 89};
    // printf("First Subject Mark: %d\n", stdMarks[0]); // 90
    // printf("Second Subject Mark: %d\n", stdMarks[1]); // 85
    // printf("Third Subject Mark: %d\n", stdMarks[2]); // 95
    // printf("Fourth Subject Mark: %d\n", stdMarks[3]); // 99

    //Array printing element by using for loop
    for(int i = 0; i < 5; i++){
        printf("Array Element[%d]: %d\n", i, stdMarks[i]);
    }

    //Getting Array Element from user program:
    printf("\n-------Mini Project(Calculate Studenmt Result)-------\n");

    int marks[4];
    int sum = 0;
    float avg, per;

    printf("\nEnter Marks of 4 Subject: ");
    for(int i = 0; i < 4; i++){
        scanf("%d", &marks[i]);
    }

    printf("\n-------Display Student Result--------\n");
    for(int i = 0; i < 4; i++){
        printf("Subject[%d]: %d\n", i+1, marks[i]);
        sum += marks[i]; // sum = sum + i;
        avg = sum/4.0;
        per = (sum/400.0)*100;
    }

    printf("\nSum of all Subject Marks: %d\n", sum);
    printf("Average of all Subject: %.2f\n", avg);
    printf("Percentage of Student: %.2f\n", per);

    return 0;
}
