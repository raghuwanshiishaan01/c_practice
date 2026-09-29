#include<stdio.h>
#include<stdlib.h>
int main()
{
   int i;
   void *p;

   p= calloc(5, sizeof(int));
   if(p==NULL) {
      printf("no memory allocated\n");
      exit(1);
   }

   printf("Enter 5 integers\n");

   for(i=0; i<5; i++)
   {
      scanf("%d", ((int*)p)+ i);
   }

   printf("the input was:");
   for(i=0; i<5; i++)
   {
      printf("%d\t", *(((int*)p)+ i));
   }
   printf("\n");
   free(p);


   p= malloc(5*sizeof(int));
   if(p==NULL) {
      printf("no memory allocated\n");
      exit(1);
   }

   printf("Enter 5 floating point numbers\n");

   for(i=0; i<5; i++)
   {
      scanf("%f", ((float*)p)+ i);
   }

   printf("the input was:");
   for(i=0; i<5; i++)
   {
      printf("%f\t", *(((float*)p)+ i));
   }

   free(p);
   return 0;
}