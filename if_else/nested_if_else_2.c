#include <stdio.h>
int main ()  //See whether div by both 5 or 3 but not by 15 (by this method w/o using &&)
{
    int x;
    printf ("Enter a positive integer :");
    scanf ("%d", &x);

    if (x%5 == 0 || x%3 == 0)
    {
     if(x%15 != 0)
     {printf ("The integer is div by 3 or 5 but not by 15");}
     
     else {printf ("The integer is div by 3 or 5 and 15 too");}

    }

    else
    {printf ("The integer is not div by 3 or 5");}

    


    return 0;
}