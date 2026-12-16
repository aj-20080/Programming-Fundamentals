#include<stdio.h>
int main ()
   {int n;
    printf ("Enter n : ");
    scanf ("%d", &n);

    int nsp = 1;

    for (int i=1; i<=2*n-1; i++)
    printf ("* ");
    printf ("\n");

    for (int i =1; i<n; i++)
    {
    for (int j = n-i; j>=1; j--)
    printf ("* ");

    for (int k = 1; k<=nsp; k++)
    printf ("  ");
    nsp = nsp + 2;

    for (int l = n-i; l>=1; l--)
    printf ("* ");

    printf ("\n");
}
return 0;
}