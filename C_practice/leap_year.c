#include<stdio.h>
int main()
{
    int y, flag=0;
    scanf("%d", &y);
    if(y%100 ==0)
    {
        if(y%400==0)
            flag=1;
    }
    else if(y%4==0)
        flag=1;
    if(flag==1)
        printf("This is a leap year");
    else
        printf("This is not a leap year");
    return 0;
}