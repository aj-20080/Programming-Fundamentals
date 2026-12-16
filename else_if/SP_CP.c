#include <stdio.h>
int main ()
{
    int cp, sp;
    printf ("Enter the Cost price and the Selling price of item : ", cp, sp); 
    scanf ("%d %d", &cp, &sp); 

    if (cp>sp)
    {printf ("You have incurred a loss of RS %d", cp-sp);}

    else if (sp>cp)
    {printf ("You have made profit of RS %d", sp-cp);}

    else
    {printf ("No Profit No Loss");}

    return 0;
}