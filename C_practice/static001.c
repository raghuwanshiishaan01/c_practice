#include <stdio.h>
   int sum (int num) {
       /**
       * find sum to n numbers
       */
      printf("\nnum = %d\t", num);
      static int sum = 0;
      sum = sum + num;
      return sum;
   }

   int main() {
       printf("%d ",sum(55));
       printf("%d ",sum(45));
       printf("%d ",sum(50));
       return 0;
   }