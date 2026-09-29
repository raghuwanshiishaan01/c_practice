#include<stdio.h>
int main()
{
    int a[]= {9,8,7,6,5,4,3};
    int *p, *q;
    p=a;
    printf("%d\n", (*p)+1);
    printf("%d",a[0]);
}