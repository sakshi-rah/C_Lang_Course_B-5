//Pointer in String 
#include<stdio.h>

int main(){
    char *str = "We Miss You My Learners! Keep Learning always and Shining Like Star!.....";
    printf("Massage: %s\n", str);

    while(*str != '\0'){
        printf("%c", *str);
        str++;
    }

    return 0;
}