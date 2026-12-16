#include<stdio.h>
int main ()
{ int n; 
  printf ("Enter the no. of terms in AP :");
  scanf ("%d", &n);
  int a=4;
       for(int i = 1; i<=n; i++)  // i ko bas n times loop chalane ke liye use 
       {
        printf ("%d ", a);
        a=a+3;
       }

       return 0;
 
    }