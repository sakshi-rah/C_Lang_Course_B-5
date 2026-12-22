// **Category of user defined function:*

// 1.Function with no aug and no return value : void fun(){}; 
// 2.Function with aug and no return value : void fun(int a){};
// 3.Function with no aug and return value : int fun(){};
// 4.Function with aug and return value : int fun(float per, int b){};

#include<stdio.h>

// 1.Function with no aug and no return value : void fun(){}; 
void marks(){
    printf("First Category of Function! \n");
}

// 2.Function with aug and no return value : void fun(int a){};
void sum(int a, int b){
    int add = a + b;
    printf("Addition of %d & %d: %d\n", a, b, add);
}

// 3.Function with no aug and return value : int fun(){};
int getNum(){
    int num;
    printf("Enter Value of Num: ");
    scanf("%d", &num);
    return num;
}

// 4.Function with aug and return value : int fun(float per, int b){};
int multiNum(int x, int y){
    int multi = x * y;
    //printf("Multification: %d\n", multi);
    return multi;
}

int main(){
    marks();

    sum(5, 10);
    sum(50, 42);

    int value = getNum();
    printf("Number is %d\n", value);

    // multiNum(2, 15); // 2*15=30
    // multiNum(20, 5); // 20*5=100

    int result = multiNum(5, 6);
    printf("Multification: %d\n", result);

    return 0;
}