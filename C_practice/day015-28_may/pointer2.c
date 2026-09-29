#include<stdio.h>
int main()
{
    int a=10;
    int *p=&a;
    int **q=&p;
    int ***r=&q;
    **q=19;
    printf("Value of a = %d\n", a);
}