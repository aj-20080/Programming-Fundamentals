#include <stdio.h>
int main ()
{
    int n;
    int factorial=1;
    printf ("Enter n : ");
    scanf ("%d", &n);

    for (int i = 1; i<=n; i++)
    {
     factorial = factorial * i;
     printf ("%d ! = %d\n", i, factorial);
    }
    
    
    

    return 0;
}