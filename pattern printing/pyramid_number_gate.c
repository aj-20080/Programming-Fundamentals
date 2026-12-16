#include<stdio.h>
int main ()
   {int n;
    printf ("Enter n : ");
    scanf ("%d", &n);

    int nst = n-1;
    int nsp = 1;

    for (int i=1; i<=2*n-1; i++)
    printf ("%d ", i);
    printf ("\n");

    for (int i =1; i<=n; i++)
    {
    int a =1;
    for (int j = 1; j<=nst; j++)
    {printf ("%d ", a);
    a++;}

    for (int k = 1; k<=nsp; k++)
    {printf ("  ");
    a++;}

    for (int l = 1; l<=nst; l++)
    {printf ("%d ", a);
    a++;}

    nsp = nsp + 2;
    nst = nst - 1;
    printf ("\n");
}
return 0;
}