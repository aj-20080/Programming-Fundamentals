#include <stdio.h>
#include <stdlib.h>
int main ()
{
    int n;
    printf ("Enter a number : ");
    scanf ("%d", &n);

    int Sum = 0;
    while (n!=0)
    {
        Sum = Sum + n%10;
        n=n/10;
    }
    printf ("Sum of digits = %d", abs(Sum));

    return 0;
}