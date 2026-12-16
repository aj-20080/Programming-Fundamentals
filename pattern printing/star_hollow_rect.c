#include <stdio.h>
int main ()
{
    int a, b;
    printf ("Enter no. of stars in a row : ");
    scanf ("%d", &a);
    printf ("Enter no. of stars in a column : ");
    scanf ("%d", &b);
    
  for (int i = 1; i<=b; i++)
  {
    for (int j=1; j<=a; j++)
    { if (i==1 || i==b)
      {printf ("* ");}
      else if (j==1 || j==a)
      {printf ("* ");}
      else {printf ("  ");}

    }
    printf ("\n");
  }
    return 0;
}
  