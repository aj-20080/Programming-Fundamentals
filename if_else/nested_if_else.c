#include <stdio.h>
int main ()  //See whether div by both 5 and 3 (by this method w/o using &&)
{
    int x;
    printf ("Enter a positive integer :");
    scanf ("%d", &x);

    if (x%5 == 0)
    {
     if(x%3 == 0)
     {printf ("The integer is div by both 3 and 5");}
     
     else {printf ("The integer is not div by both 3 and 5");}

    }

    else
    {printf ("The integer is not div by both 3 and 5");}

    


    return 0;
}