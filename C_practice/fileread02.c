#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    FILE *fp= NULL;
    char str [50];
    fp = fopen("abc.txt", "r");

    if(fp==NULL)
    {
        printf("YOU GOT CONNED BY A BRAINLESS MACHINE\n");
        exit(1);
    }


    fgets(str,30, fp);
    printf("%s\n", str);
    //str[0]= NULL;

    /*while (!feof(fp))
    {
        
        fgets(str,30, fp);
        printf("%s\n", str);
    }*/

    while (fgets(str, 30, fp) != NULL) 
    {
        printf("%s", str); // Notice if you even need \n anymore!
    }
    
    fclose(fp);
    return 0;
}