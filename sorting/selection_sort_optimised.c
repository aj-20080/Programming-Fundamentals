#include<stdio.h>

int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter n unsorted values: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Selection Sort
    for (int i = 1; i <= n-1; i++)
    {
        int min = arr[i-1];
        int k = i-1;
        int temp;

        for (int j = i; j < n; j++)
        {
            if (min > arr[j])
            {
                min = arr[j];
                k = j;
            }
        }

        temp = arr[i-1];
        arr[i-1] = arr[k];
        arr[k] = temp;
    }

    printf("Sorted Array is: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}