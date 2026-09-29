#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp= NULL;
    char c[] = "HoWdY YOOHOO";
    char s[] = "PAGA";
    int a = 54;
    float f = 9.024;
    
    fp = fopen("abc.txt", "w");

    /*w mode creates a new file if it doesnt exists
    NO NEED FOR VARIFICATION = code for disaster
    we check if fp points to a file or not 
    not weather a file exists (or is created) or not
    */
   
    if(fp==NULL)
    {
        printf("YOU GOT CONNED BY A BRAINLESS MACHINE\n");
        exit(1);
    }

    fprintf(fp, "%s\n\t%s\n%d\n\t%f\n", c, s, a, f);

    //FORGOT FCLOSE

    fclose(fp);
    return 0;
}