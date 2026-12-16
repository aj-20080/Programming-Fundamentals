#include <stdio.h>
int main ()
{
    int n;
    printf ("Enter an integer :");
    scanf ("%d", &n);

    if (5<n && n<10)
    {printf ("number is between 5 and 10");}

    else 
    {printf ("number is not between 5 and 10");}

    return 0;
}