#include<stdio.h>
#include<stdlib.h>
int main()
{
    int c=1;
    int *p;
    while(c<50)
    {
        printf("memory leak done");
        p= (int*) malloc(40000*sizeof(int));
        getchar();
        //scanf("%d", &c);
        //free(p);
        c++; //safety net
        //c+=50; //safety net
    }
    puts("limit up");
    return 0;
}