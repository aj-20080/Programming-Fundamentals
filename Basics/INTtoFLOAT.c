#include <stdio.h>
int main ()
{ 
   int a; 
   printf ("Enter an integer : ");
   scanf ("%d", &a);
   
   float half = a/2.0 ;

   printf ("The half of the given number is : %f", half);

   return 0;
}