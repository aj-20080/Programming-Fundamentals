#include <stdio.h>
int main ()
{
    int a, b;
    printf ("Enter no. of digits in a row : ");
    scanf ("%d", &a);
    printf ("Enter no. of digits in a column : ");
    scanf ("%d", &b);
    
  for (int i = 1; i<=b; i++)
  {
    for (int j=1; j<=a; j++)
    { printf ("%d ", j);}
    printf ("\n");
  }
    return 0;
}
  