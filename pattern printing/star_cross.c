#include <stdio.h>
int main ()
{
    int n, a = 0;
    printf ("Enter n : ");
    scanf ("%d", &n);
    
  for (int i = 1; i<=n; i++)
  { 
    for (int j=1; j<=n; j++)
    { if ((j==1+a)||(j==n-a))
      {printf ("* ");}
      
      else {printf ("  ");}
    
    }
    a++;
    printf ("\n");
  }
    return 0;
}
  