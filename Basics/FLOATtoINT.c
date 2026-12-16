#include <stdio.h>
int main ()
{
float a;
    printf ("Enter a decimal number : ");
    scanf ("%f", &a);
    int b = a ; 
    float c = a-b ; 
    printf ("Fractional part of the number is : %f ", c);

    return 0 ;
}