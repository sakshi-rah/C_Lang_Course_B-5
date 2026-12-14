// first consider min number of array_name[index(0)] index.

#include <stdio.h>

int main()
{

    //  Minimum Number Finding from Given Array
    int arr[] = {29, 8, 10, 20, 91};
    int min = arr[0]; // arr[0] = 21 => min
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] < min)
        {                 // arr[0]<21=>21<21=>f, arr[1]<21=>8<21=t, arr[2]<8=>10<8=f, arr[3]<21=2<8=t, arr[4]<2=> 11<2=f
            min = arr[i]; // min = arr[1]=>8, arr[3]=> 2
        }
    }
    printf("Minimum Number: %d\n", min); // 2

    // Maximum Number Finding from Given Array
    int max = arr[0];
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
     printf("Maximum Number: %d\n", max); // 21
    
    return 0;
}