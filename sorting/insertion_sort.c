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

    //insertion sort
    for (int i=1; i<=n-1; i++)
    {
        for (int j=i-1; j>=0; j--)
        {
            if (arr[j+1]<arr[j])
            swap (&arr[j+1], &arr[j]);
            else break;

        }
    }

     printf ("Sorted Array is : ");
    for (int i = 0; i<=n-1; i++)
    {
        printf ("%d ", arr[i]);
    }
    return 0;
}