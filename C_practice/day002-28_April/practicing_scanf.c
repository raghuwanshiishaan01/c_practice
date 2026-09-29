#include<stdio.h>
#include<conio.h>
/// @brief 
int main()
{
    int a, b, sum, x;
    printf("Enter two numbers: ");
    /*for two numbers
      type first number then press enter
      type second number and press enter */
    x = scanf("%d %d", &a, &b);
    sum = a + b;
    printf("scanf got %d value(s)\n", x);
    if (scanf("%d %d", &a, &b) == 2) {
    printf("Sum is: %d", a + b);
} else {
    printf("Error: Please enter two valid numbers.");
}
    getch();
}