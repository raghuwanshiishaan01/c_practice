#include<stdio.h>
#include<string.h>
//concatenation
int main() 
{
    char s1[30] = "Jenny";  //s1[] NOT just s1
    char s2[] = "khatri";
    strcat(s1, s2);
    printf("%s", s1);
}