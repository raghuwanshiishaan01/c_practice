#include<stdio.h>
int main()
{
    int i=13;
    char ch= 'a';
    float f=1.15;
    void *vp;
    vp=&i;
    printf("i=%d\n", *(int*)vp);
    vp=&ch;
    printf("ch=%c\n", *(char*)vp);
    vp=&f;
    printf("f=%f\n", *(float*)vp);
}