#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp= NULL;
    char c;
    fp = fopen("abc.txt", "r");

    if(fp==NULL)
    {
        printf("YOU GOT CONNED BY A BRAINLESS MACHINE\n");
        exit(1);
    }

    do
    {
        c = fgetc(fp);
        printf("%c", c);
    } while (!feof(fp));
    
    //FORGOT FCLOSE

    fclose(fp);
    return 0;
}