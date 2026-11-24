//  5. Logical operators (&&=>and,||=>or,!=>not)= binary operators = 2 operands
// and(&&) => 0 0 => 0, 0 1 => 0, 1 0 => 0, 1 1 => 1
// or(||) => 0 0 => 0, 0 1 => 1, 1 0 => 1, 1 1 => 1
// not(!) => 0 => 1, 1 => 0

#include<stdio.h>

int main(){
    printf("\n--------Logical Operator Program--------\n");

    int m = 0, n = 1;
    printf("m && n: %d\n", m&&n); // 0
    printf("m || n: %d\n", m||n); // 1
    printf("!m: %d\n", !m); // 1
    printf("!n: %d\n", !n); // 0

    return 0;
}