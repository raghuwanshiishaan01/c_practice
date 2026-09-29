#include<stdio.h>
int main()
{
    int a[10] = {1, 11, 21, 31, 41, 51, 61, 71, 81, 91};
    int *p = a;
    printf("%d\n", *(p+=2));
    printf("%d\n", (*p)+=2);
    return 0;
}