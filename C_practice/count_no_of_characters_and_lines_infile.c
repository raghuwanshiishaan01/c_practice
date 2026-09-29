#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp=NULL;
    char c;
    int nl=1;
    int nc=0; // DONT LEAVE VARIABLES UNINITIALISED

    fp= fopen("abc.txt","r");
    if(fp==NULL) {
        printf("no file\n");
        exit(1);
    }

    //c=fgetc(fp,c) wrong way
    while((c=fgetc(fp))!=EOF){
        if(c=='\t') nc+=4;
        else nc++;
        if(c=='\n') nl++;
    }

    fclose(fp);
    printf("Number of lines are: %d\n", nl);
    printf("Number of characters are: %d\n", nc);
    return 0;
}