#include<stdio.h>
#include<string.h>
int main()
{
    int i;
    char s1[30];
    puts("enter something");
    fgets(s1, 30, stdin);
    for(i=0; s1[i]!='\0'; i++)
    {
        if(s1[i]>='A' && s1[i]<='Z')
            s1[i]= s1[i]+32;
    }
    //puts('\n');
    puts(s1);
    //puts('\n');
    puts("say NICe with long exhale");
    return 0;
}