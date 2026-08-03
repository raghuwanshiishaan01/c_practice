#include<stdio.h>
int main()
{
    int a=10, b=20;
    int *p=&a, *q=&b;
    printf("value of a=%d\n", *p);
    printf("value of b=%d\n", *q);
    printf("address of a=%x or %d\n", p, p);
    printf("address of b=%x or %d\n", q, q);
}