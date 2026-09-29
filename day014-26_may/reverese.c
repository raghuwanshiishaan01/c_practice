#include<stdio.h>
#include<string.h>
int main()
{
    int i, l;
    char ch;
    char s[30];
    puts("Enter a string");
    fgets(s, 30, stdin);
    l = strlen(s);
    s[l-1] = '\0';
    l = strlen(s);
    for(i=0; i<(l/2); i++)
    {
        ch=s[i];
        s[i]= s[l-i-1];
        s[l-i-1] = ch;
    }
    puts(s);

}