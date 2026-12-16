#include <stdio.h>
int main ()
{
int n;
printf ("Enter the n :");
scanf ("%d", &n);

// series is 1-2+3-4+5-6+.... n terms

int sum = 0;
for (int i=1; i<=n; i++)
{
if (i%2==0)
{sum = sum - i;}
else 
{sum = sum + i;}
}

printf ("Sum of alternating series = %d", sum);

return 0;
}

