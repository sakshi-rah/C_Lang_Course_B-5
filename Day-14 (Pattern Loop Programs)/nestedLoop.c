
/*
    Similar structure to the star triangle.
    But instead of printing "* ", it prints the value of s.
    So each row prints increasing numbers starting from 1.
    1
    1 2
    1 2 3
    1 2 3 4
    1 2 3 4 5
*/

/*
    1 2 3 4 5
    1 2 3 4
    1 2 3
    1 2
    1
    */
#include <stdio.h>

int main()
{
    /*
        Outer loop (i) runs from 1 to 4 → control number of rows.
        Inner loop (j) runs from 1 to i → control number of * printed in each row.
        So row 1 has 1 star, row 2 has 2, ..., row 3 has 3 star.

        *
        * *
        * * *
        * * * *
    */
    int i, j;

    for (i = 1; i <= 4; i++)
    { // i=2, i=3
        for (j = 1; j <= i; j++)
        {                 // 1<=1=>t, 2<=2=>t
            printf("* "); // *
                          //   * *
        }
        printf("\n");
    }

    /*
            * * * *
            * * *
            * *
            *
     */

    printf("\n\n");
    for (i = 4; i >= 1; i--)
    { // i=2, i=3
        for (j = 1; j <= i; j++)
        {                
            printf("* "); 
        }
        printf("\n");
    }

    /*
    Similar structure to the star triangle.
    But instead of printing "* ", it prints the value of a.
    So each row prints increasing numbers starting from 1.
    1
    1 2
    1 2 3
    1 2 3 4
    1 2 3 4 5
*/
    printf("\n\n");

    int a = 1;
    while(a<=5){ //1<=5=>t, 2<=5=>t, 3<=5=>t...6<=5=>f
        int b = 1;
        while(b<=a){ // 1<=1=>t, 2<=2=>t, 3<=5=>t
        printf("%d ", b); // 1 2 3
        b++; // b=2, b=3, b=4
        }
        a++; // a=2, a=3, a=4
        printf("\n");
    }

// Square # pattern program using for nested loop
/*
    * * * * *
    * * * * *
    * * * * *
    * * * * *
*/
printf("\n\n");

int x, y;
for(x=1; x<=5; x++){
    for(y=1; y<=5; y++){
        printf("# ");
    }
    printf("\n");
}
    return 0;
}