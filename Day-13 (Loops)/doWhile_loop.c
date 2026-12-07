/* 3) do...while loop: Executes the block at least once, then checks the condition.
initialization
do{
    // code to execute
    // ince or dec;
}while(condition);
*/

#include<stdio.h>

int main(){

    int i = 1;
    do{
        printf("i: %d, ", i); // i: 1
        i++; // 1=>2
    }while(i>=10); // 1>=10=>f

    return 0;
}