#include<stdio.h>
int main()
{
    int i, j;
    printf("in for loop\n");
    for(i=0; i<=4; i++)
    {
        printf("%d\n", i);
    }
    printf("out of for loop\n%d\n", i);
}