// Syntax of Enumerator: enum keyword => user define data type
/*
enum variable_name {value1, value2, value3.....};
Enum: Groups name constants(integers)
*/

#include<stdio.h>

enum day {Sun, Mon, Tue, Wed, Thur, Fri, Sat};
enum color {red, black, white};

int main(){
    enum day today = Fri;
    printf("Today is %d\n", today); // 3

    enum color col = black;
    printf("My Color: %d\n", col); // My Color: 1

    if(col == red){
        printf("My Color is red!");
    }else if(col == black){
        printf("My Color is black!");
    }else{
        printf("My Color is White!");
    }

    return 0;
}