#include<stdio.h>
union abc
{
    int a;
    char b;
    float c;
};
int main()
{
    union abc u;
    u.a = 1;
    u.b = 97;
    u.c = 9.25;
    printf("a= %d\n", u.a);
    printf("b= %c\n", u.b);
    printf("c= %f\n", u.c);
    return 0;
}