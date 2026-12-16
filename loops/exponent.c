#include <stdio.h>
int main ()
{
    int a, b, exp=1;
    printf ("Enter base and power raised to it : ");
    scanf ("%d %d", &a, &b);

    for (int i = 1; i<=b; i++)
    {
    exp = exp*a;

}

printf ("%d^%d = %d", a, b, exp);
return 0;
}