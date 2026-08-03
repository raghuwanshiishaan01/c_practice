#include<stdio.h>
#include<stdlib.h>
int main() //forgot ()
{
    int age, sal;
    printf("Enter Age then Salary:\n");//forgot ;
    //no need for %d in this printf
    scanf("%d%d", &age, &sal);//typed salary intsead of sal
    if(age<50) {
        sal=sal+3000;//put ; in if statement block also and dont terminate if block
    } else { 
        if(sal>60000) {
            sal=sal+5000;
        } else {
            sal=sal+10000;
        }
    }
    printf("Updated Salary:%d\n", sal);//forgot " at the end
    /*put " after sal instead of after \n -
       "Updated Salary:%d\n, sal") instead of  "Updated Salary:%d\n", sal)*/
    return 0;//forgot ;
}