#include <stdio.h>
int main ()
{
    int l, b;
    printf ("Enter the length and breadth of the rectangle :");
    scanf ("%d %d", &l, &b);

    if (l*b > 2*(l+b))
    {printf ("Area > Perimeter ");}

    if (l*b == 2*(l+b))
    {printf ("Area = Perimeter");}

    
    if (l*b < 2*(l+b))
    {printf ("Area < Perimeter");}

    
    return 0;

}