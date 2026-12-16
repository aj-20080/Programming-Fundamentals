#include <stdio.h>
int main ()
{
    char ch = 'A';
    int n = 65;

    for (int i=1; i<=26; i++)
    {
        printf ("ASCII value of %c is %d\n", ch, n);
        ch++;
        n++;

    }
    return 0;
}