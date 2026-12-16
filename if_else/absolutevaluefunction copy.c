#include <stdio.h>
int main ()
{
     int x;
     printf ("Enter an integer : ");
     scanf ("%d", &x);
 
     if (x<0)
     { printf ("%d", -x);}

     else 
     {printf ("%d", x);}
     
return 0;
}