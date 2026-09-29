#include<stdio.h>
int main()
{
    int a=10;
    int *p=&a;
    int **q=&p;
    int ***r=&q;
    printf("Value of a = %d\t%d\t%d\t%d\n", a, *p, **q, ***r);
    printf("address of a = %x\t%x\t%x\t%x\n", &a, p, *q, **r);
    printf("address of p = %x\t%x\t%x\n", &p, q, *r);
    printf("address of q = %x\t%x\n", &q, r);
    printf("address of r = %x\n", &r);
}