/* Loops: In C programming, loops are used to execute a block of code repeatedly as 
long as a given condition is true. 
1) for loop
2) while loop
3) dowhile loop

1) for loop: Used when the number of iterations is known.

Syntax of for loop: 
for(initialization; condition; increment/decrement){
    // code to execute
}
*/

#include<stdio.h>

int main(){
    //print 1 to 10 number using for loop
    // for(int i=1; i<=10; i++){ // i=1 1<=10 =>t i=2, 2<=10=t, i=3
    //     printf("i:%d, ", i); //i:1, i:2.......i=10
    // }
    
    //finding the number is even or odd
    int n;
    printf("Enter value of n: ");
    scanf("%d", &n);

    for(int i=0; i<=n; i++){
        if(i%2 == 0){
            printf("Even: %d\n", i);
        }else{
            printf("Odd: %d\n", i);
        }
    }

    //using continue(skip) and break(end) keyword
    // for(int i=1; i<=5; i++){ //1<=5=>t, 2<=5=>t
    //     if(i==3){ // 1==2=>f, 2==2=>t
    //         break; // break
    //     }
    //     printf("%d\n", i); // 1
    // }

       for(int i=1; i<=5; i++){ //1<=5=>t, 2<=5=>t
        if(i==3){ // 1==2=>f, 2==2=>t
            continue; // continue
        }
        printf("%d\n", i); // 1
    }
    
    
    return 0;
}

