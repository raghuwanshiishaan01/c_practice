#include <stdio.h>

int main() 
{
    int arr[3] = {10, 20, 30};
    
    printf("Accessing valid index 2: %d\n", arr[2]);
    printf("Accessing invalid index 10: %d\n", arr[99]);
     
    return 0;
}