#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[2][3], b[3][2];
    int i, j;
    printf("Enter six elements:\n");
    for(i=0; i<2; i++)
    {   
        for(j=0; j<3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    
    printf("The matrix is:\n");
    for(i=0; i<2; i++)
    {   
        for(j=0; j<3; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    for(i=0; i<2; i++)
    {   
        for(j=0; j<3; j++)
        {
            //a[i][j] = b[j][i];  assiciativity of = is right to left
            b[j][i] = a[i][j];
        }
        
    }
    printf("The transpose of it is:\n");    //not the actual intention
    for(i=0; i<3; i++)
    {   
        for(j=0; j<2; j++)
        {
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }
}
//column_wise_filling.c:40:1: error: expected declaration or statement at end of input
// 40 | }
//    | ^