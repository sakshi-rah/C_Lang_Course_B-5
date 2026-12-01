/* Switch Case: The switch statement in C is a control flow statement that allows for the selection
of one of many code blocks to be executed, based on the value of an expression. It serves as an
alternative to a long if-else else-if ladder when dealing with multiple conditions
based on a single variable.*/

//  Switch Case Syntax (case-> int and char not float)
/*
switch(expression/value){
    case value1: statement
    break;
    case value2: statement
    break;
    case value3: statement
    break;
    default: statement
    break;
}
*/

#include<stdio.h>

int main(){

    // printf("\n******Mini Calculator using Switch Case******\n");
    // int num1, num2;
    // printf("Enter value of num1: ");
    // scanf("%d", &num1);

    // char opt;
    // printf("Enter Your Operator(+,- ,*, /, %): ");
    // scanf(" %c", &opt);

    // printf("Enter value of num2: ");
    // scanf("%d", &num2);

    // //apply switch case
    // switch(opt){
    //     case '+': printf("Sum of num1 and num2: %d\n", num1 + num2);
    //     break;
    //     case '-': printf("Sub of num1 and num2: %d\n", num1 - num2);
    //     break;
    //     case '*': printf("Multi of num1 and num2: %d\n", num1 * num2);
    //     break;
    //     case '/': printf("Div of num1 and num2: %.2f\n", (float)num1 / num2);
    //     break;
    //     case '%': printf("Mod of num1 and num2: %d\n", num1 % num2);
    //     break;
    //     default: printf("Invalid Operator!\n");
    //     break;
    // }

    // // Finding Week Days Name
    // int day;
    // printf("Enter Day Number: ");
    // scanf("%d", &day);

    // switch(day){
    //     case 0: printf("Sun!");
    //     break;
    //     case 1: printf("Mon!");
    //     break;
    //     case 2: printf("Tue!");
    //     break;
    //     case 3: printf("Wed!");
    //     break;
    //     case 4: printf("Thur!");
    //     break;
    //     case 5: printf("Fri!");
    //     break;
    //     case 6: printf("Sat!");
    //     break;
    //     default: printf("Invalid Day Number!");
    //     break;
    // }

    //Finding Color Name
    char colName;
    printf("Enter Color Name: ");
    scanf(" %c", &colName);

    switch(colName){
        case 'w': printf("White Color!");
        break;
        case 'r': printf("Red Color!");
        break;
        default: printf("Invalid Color!");
    }

    return 0;
}
