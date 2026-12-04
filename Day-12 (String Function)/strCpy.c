// 3. strcpy() = one string copy in another string
// strcpy(jaha copy krna hai, jise se copy krna hai);
#include<stdio.h>
#include<string.h>

int main(){
    char str1[] = {"Good Evening Students!"};
    char str2[20];

    printf("str1: %s\n", str1);//Good Evening Students!
    printf("str2: %s\n", str2);// dfgbhnj
    strcpy(str2, str1);
    printf("Copied str2: %s\n", str2);//Good Evening Students!

    return 0;
}