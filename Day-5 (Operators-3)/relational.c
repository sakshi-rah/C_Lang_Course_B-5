//  4. Relational Operators (<,<=,>,>=,==,!=)= binary operators = 2 operands

#include<stdio.h>

int main(){
    // int p = 50, q = 60;
    printf("--------Relational Operator Program--------\n");
    int p, q;
    printf("Enter value of p, q: ");
    scanf("%d%d", &p, &q);

    // int result = p < q;
    // printf("Result: %d\n", result);
    printf("p < q: %d\n", p<q); //50<60=t=1
    printf("p <= q: %d\n", p<=q); //50<=60=t=1
    printf("p > q: %d\n", p>q); //50>60=f=0
    printf("p >= q: %d\n", p>=q); //50>=60=f=0
    printf("p == q: %d\n", p==q); //50==60=f=0
    printf("p != q: %d\n", p!=q); //50!=60=t=1


    return 0;
}
