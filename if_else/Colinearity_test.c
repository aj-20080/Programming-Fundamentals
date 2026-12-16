#include <stdio.h>
int main ()
{
    float x1, y1, x2, y2, x3, y3;
    printf ("Enter the 1st coordinate : ");
    scanf ("%d %d", &x1, &y1);

    printf ("Enter the 2nd coordinate : ");
    scanf ("%d %d", &x2, &y2);

    printf ("Enter the 3rd coordinate : ");
    scanf ("%d %d", &x3, &y3);

    if ((y2-y1)/(x2-x1) == (y3-y2)/(x3-x2)  ||  (y2-y1)/(x2-x1) == (-1)*(y3-y2)/(x3-x2))
    printf ("These points fall on a straight line"); 

    else 
    printf ("These points do not fall on a straight line");

    return 0;
}