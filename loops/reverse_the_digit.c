#include <stdio.h>
int main ()
{
    int n;
    printf ("Enter a number : ");
    scanf ("%d", &n);

    int ld; // ld means last digit
    int r = 0; // r is reverse of number
    while (n!=0)
    {
        ld = n%10;
        r = r*10 + ld ;
        
        n=n/10;
    }
    printf ("Reverse of number = %d", r);

    return 0;
}