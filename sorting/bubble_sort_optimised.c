#include<stdio.h>
void swap(int* x, int* y)
{   int temp;
    temp = *x;
    *x=*y;
    *y=temp;
    return;
}
int main ()
{   int n;
    printf ("Enter n : ");
    scanf ("%d", &n);
    int arr[n];
    printf ("Enter n unsorted values : ");
    for (int i=1; i<=n; i++)
    {scanf ("%d", &arr[i-1]);}

    // bubble sort
    for (int i=1; i<=n-1; i++)
    {
        int count = 0;
        for (int j=0; j<=n-i-1; j++) //for optimisation inside inner loop, because last element does not need to be checked 
    {
        if (arr[j]>arr[j+1])
        {swap (&arr[j], &arr[j+1]);
        count = 1;}
    }
    if (count == 0) //for optimisation of passes i.e. outer loop
    break;
    }

    printf ("Sorted Array is : ");
    for (int i = 0; i<=n-1; i++)
    {
        printf ("%d ", arr[i]);
    }
    return 0;
}