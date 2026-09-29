#include<stdio.h>
struct stu
{
    int rollno;
    char name [20];
    float marks;
};
int main()
{
    struct stu s1 = {1};
    printf("%d", s1.marks);
}