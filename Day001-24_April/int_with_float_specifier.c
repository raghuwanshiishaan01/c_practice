#include <stdio.h>
//#include <conio.h> not needed in C17 standard
int main() {
    int a = 10, b = 7;
    printf("The value of a/b is: %f\n", (float)a/b); //used %f istead of %d
     // (float)a/b would be needed to be error free
    //_getch(); not needed in C17 standard
    return 0;
    getchar();
}