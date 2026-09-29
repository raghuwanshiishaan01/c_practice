#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[2][3], i, j, sum=0;         //forgot to initialise sum=0
    printf("Type six numbers:\n");     //forgot ; and used \\ instead of//
    for(i=0; i<2; i++)             //i<2 not i<=2 put ; after for and used \\ instead of//
    {   
        for(j=0; j<3; j++)
        {
            scanf("%d", &a[i][j]);  //forgot ; and used \\ instead of//
            //sum = sum + a[i][j];    //forgot ;
        }
    }
    printf("The matrix is:\n");       //forgot ; and used \\ instead of//
    for(i=0; i<2; i++)
    {   
        for(j=0; j<3; j++)
        {
            sum = sum + a[i][j];
            printf("%d\t", a[i][j]);  // used & in printf forgot ; and used \\ instead of//
        }
        printf("\n");
    }
    printf("Sum is:%d\n", sum);       //printf("Sum is:%d\n, sum")     //forgot ;
    
}