#include <stdio.h>
int main ()
{
    int n;;
    printf ("Enter n (odd): ");
    scanf ("%d", &n);
    
  for (int i = 1; i<=n; i++)
  {
    for (int j=1; j<=n; j++)
    { if (i==(n+1)/2)
      {printf ("* ");}
      else if (j==(n+1)/2)
      {printf ("* ");}
      else {printf ("  ");}

    }
    printf ("\n");
  }
    return 0;
}
  