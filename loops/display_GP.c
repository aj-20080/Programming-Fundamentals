#include<stdio.h>
int main ()
{ int n; 
  printf ("Enter the no. of terms in GP :");
  scanf ("%d", &n);
  int a=1;
       for(int i = 1; i<=n; i++)  // i ko bas n times loop chalane ke liye use 
       {
        printf ("%d ", a);
        a=a*2;
       }

       return 0;
 
    }