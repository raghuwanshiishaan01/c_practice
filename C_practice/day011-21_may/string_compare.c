#include<stdio.h>
#include<string.h>
int main(){
    int i, flag=0;
    char s1[] = "Hello";
    char s2[] = "Hi";
    for(i=0; s1[i] != '\0'|| s2[i] != '\0'; i++)
    {
        if(s1[i] != s2[i])
        {
            flag = 1;
            break;
        }
    }
    if(flag = 1)
        printf("not same");
    else
        printf("same");
    
    return 0;
}