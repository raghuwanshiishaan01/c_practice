#include<stdio.h>
#include<string.h>
int main(){
    int i, flag=0;
    char s1[] = "Hello";
    char s2[] = "Hi";

    //if (strcmp(const char*s1, const char*s2) = 0) printf("same");
    //if (strcmp(const char*s1, const char*s2) == 0)
    if (strcmp(s1, s2) == 0)
        printf("same");
    else
        printf("not same");

    return 0;

}