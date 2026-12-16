#include<stdio.h>
int main ()

{   int n;
    printf ("Enter n : ");
    scanf ("%d", &n);

    for (int i=1; i<=n; i++)
    {
        for (int j=n-i; j>0; j--)
        printf ("  ");

        for (int k=1; k<=i; k++)
        printf ("* ");

        for (int l=i-1; l>0; l--)
        printf ("* ");

        printf ("\n");
    }

     
    for (int i=n+1; i<=2*n-1; i++)
    {
        for (int m=1; m<=i-n; m++)
        printf ("  ");

        static int nst = 1;
        for (int o=2*n-3; o>=nst; o--)
        printf ("* ");
        nst = nst+2;
        
        printf ("\n");
    }
    return 0;
}