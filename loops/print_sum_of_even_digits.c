#include <stdio.h>
#include <stdlib.h>
int main ()
{
    int n;
    printf ("Enter a number : ");
    scanf ("%d", &n);

    int ld; // ld means last digit
    int Sum = 0;
    while (n!=0)
    {
        ld = n%10;
        if (ld%2==0)
        {Sum = Sum + ld;}
        
        n=n/10;
    }
    printf ("Sum of digits = %d", abs(Sum));

    return 0;
}