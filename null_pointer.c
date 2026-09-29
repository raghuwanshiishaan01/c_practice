#include<stdio.h>
int main()
{
    int *ptr= NULL;
    if(ptr==NULL)
        printf("ptr=NULL");
    else
        printf("%d", *ptr);
    
}