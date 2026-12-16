#include <stdio.h>
int main ()
{
    float x, y ;
    printf ("Enter the Cost Price and the Selling Price of the item : ");
    scanf ("%f %f", &x, &y);

    if (x>y) {
        printf ("You have incurred a loss of rs %f", x-y);
    }

    else {
        printf ("You have made a profit of rs %f", y-x);
    }
    return 0;

    }
    