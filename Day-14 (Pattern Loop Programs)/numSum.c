// Sum of Number from 1 to 10 => 1+2+3+4+5+6+7+8+9+10 = 55

#include<stdio.h>

int main(){
    int n, sum = 0;
    printf("Enter Value of n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){ // 1<=3=>t, 2<=3=>t, 3<=3=>t, 4<=3=>f
        printf("%d ", i); //1 2 3
        // sum = sum + i;
        sum += i; // 0+1=>1, 1+2=>3, 3+3=>6
    }
    printf("\nSum of Numbers is %d\n", sum); // 6

    return 0;
}