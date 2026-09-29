#include<stdio.h>
int main()
{
    int a[30]={1,2,3,4,5};
    //experiment
    int *p=&a;    //error
    //int *p=a;
    //int *p = &a[0];
    
    printf("address of p=%u", &p);
}