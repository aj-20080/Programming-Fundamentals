#include <stdio.h>
int main ()
{
    int n;
    printf ("Enter no. of stars : ");
    scanf ("%d", &n);

    for (int i=1; i<=n; i++)
    {
        printf ("*");
    }

    return 0;
}
