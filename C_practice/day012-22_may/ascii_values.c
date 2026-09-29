#include<stdio.h>
int main()
{
    int i;
    char c;
    for(i=0; i<=255; i++)
    {
        c=i;
        printf("%d = %c\n", i, c);
    }

}