#include <stdio.h> 
int main ()
{
    int a, b;
    printf ("Enter the Dividend and the Divisor : ");
    scanf ("%d %d", &a, &b);

    int r = a%b;

    printf ("The Remainder when %d is divided by %d is : %d", a, b, r);

    return 0;
}