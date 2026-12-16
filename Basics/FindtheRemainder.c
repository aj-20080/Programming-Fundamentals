#include <stdio.h>
int main() 
{ 
    int a, b ;
    printf ("Enter two numbers : ");
    scanf ("%d %d", &a, &b );
    int q = a/b ;
    int r = a - q*b ; 
    printf ("The Remainder is = %d", r) ;

    return 0;
}