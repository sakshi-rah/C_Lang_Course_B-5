//4. strcmp() = compare two string (cmp=> comparision)
#include<stdio.h>
#include<string.h>

int main(){

    char color1[] = "yellow";
    char color2[] = "Yellow";

    if(strcmp(color1, color2) == 0){
        printf("Same Color!");
    }else{
        printf("Different Color!");
    }
    return 0;
}