#include<stdio.h>
#include<stdlib.h>
void draw(int, int);
int main()
{
    int x, y;
    printf("Enter size of matrix");
    scanf("%d%d", &x, &y);
    draw(x, y);
}
void draw(int x, int y)
{
    int m[x][y];
    int i=0, j=0;
    int s=0;
    for(i=0; i<x; i++)
    {
        for(j=0; j<y; j++)
        {
            s++;
            m[i][j] = s;
        }
    }
    for(i=0; i<x; i++)
    {
        for(j=0; j<y; j++)
        {
            printf("%d\t", m[i][j]);
        }
        printf("\n");
    }
}