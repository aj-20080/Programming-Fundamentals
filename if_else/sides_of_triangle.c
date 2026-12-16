#include <stdio.h>
int main ()
{
    int x, y, z;
    printf ("Enter 3 measures for sides of triangle :");
    scanf ("%d %d %d", &x, &y, &z);

    if ((x+y)>z && (y+z)>x && (x+z)>y)
    {printf ("Yes, they can act as the sides of a triangle");}

    else
    {printf ("No, they can not act as the sides of a triangle");}

    


    return 0;
}