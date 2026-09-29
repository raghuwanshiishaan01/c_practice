#include<stdio.h>
#pragma pack(8)
struct abc
{
    char a;
    int b;
    char c;
};
void main ()
{
    struct abc s;
    printf("%d", sizeof(s));
}
