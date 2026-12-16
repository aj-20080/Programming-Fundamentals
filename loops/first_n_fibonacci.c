#include <stdio.h>
int main ()
{
    int n;
    int a=1;
    int b =1;
    int sum=1;
    printf ("Enter n : ");
    scanf ("%d", &n);

    for (int i =3; i<= n; i++)
    {
        sum = a+b;
        a=b;
        b=sum;

        printf ("%dth fibonacci no. is %d\n", i, sum);
    
    }
    
    
    

    return 0;
}