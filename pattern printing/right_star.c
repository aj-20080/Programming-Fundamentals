#include<stdio.h>
int main()
{
    int n;
    int i;
    printf ("Enter n : ");
    scanf ("%d", &n );

    for(i=1; i<=n; i++)
    {
        for (int j=n-i; j>0; j--)
        printf ("  ");

        for (int k=1; k<=i; k++)
        printf ("* ");

        printf("\n");
    }
    return 0;
}