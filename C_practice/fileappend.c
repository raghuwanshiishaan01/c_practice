#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    FILE *fp= NULL;

    char s[50] ;

    fp = fopen("abc.txt", "a");

    if(fp==NULL)
    {
        printf("YOU GOT CONNED BY A BRAINLESS MACHINE\n");
        exit(1);
    }

    printf("Enter the 3 magical words");
    fgets(s, sizeof s, stdin);
    //fprintf(fp, "\n%s", s);
    // wrong arguments fputs(fp, "\n%s", s);
    fputs(s, fp);
    //FORGOT FCLOSE

    fclose(fp);
    return 0;
}