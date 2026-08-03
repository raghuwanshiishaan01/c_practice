#include<stdio.h>
#include<string.h>
int main()
{
    int i, j, l1, l2;
    char s1[50];
    char s2[50];

    //forgot existance of gets and puts 
    //warning: call to 'gets' declared with attribute warning:
    // Using gets() is always unsafe - use fgets() instead
    //format of fgets is fgets(s1, sizeof s1, stdin)

    printf("Type your name then surname\n"); 

    //fgets() reads the line and includes the '\n'
    fgets(s1, sizeof s1, stdin);
    fgets(s2, sizeof s2, stdin);
    l1 = strlen(s1);    //strlen excludes /0
    l2 = strlen(s2);

    if (l1 > 0 && s1[l1 - 1] == '\n') s1[--l1] = '\0';
    if (l2 > 0 && s2[l2 - 1] == '\n') s2[--l2] = '\0';
    //for(i=0; i != l1; i++)

    
    for(i=0; i != l2; i++)
    {
        // = associativity is right to left
        //s1[l1 + i] = s1[i];
        if(s1[l1 + i] == '\0')
            s1[l1 + i] = '\t';
        s1[++l1 + i] = s2[i];
        
    }
    printf("Your name is:\n");
    puts(s1);
}