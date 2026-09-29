#include<stdio.h>
int sum(int x, int y)
{
    int sum;
    sum = x + y;
    return sum;
}
int main()
{
    int a,b,s;
    scanf("%d%d", &a, &b);
    s= sum(a, b);
    printf("sum = %d", s);
    return 0;
}
