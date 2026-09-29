#include <stdio.h>

// Write your fahrenheitToCelsius function here
float fahrenheitToCelsius(float temp)
{
    float result;
    result = ((temp - 32.0) * (5.0/9.0));
    return result;
}
int main() {
    // Declare the temperature in Fahrenheit
    float temp;
    scanf("%f", &temp);
    // Convert Fahrenheit to Celsius
    temp = fahrenheitToCelsius(temp);
    // Print the result
    printf("temp = '%10.5f'\n", temp);
    printf("temp = '%+10.5f'\n", temp);
    printf("temp = '%-10.5f'\n", temp);
    printf("temp = '%+10.5f'\n", temp);
    printf("temp = '%+-10.5f'\n", temp);
    
    return 0;
}