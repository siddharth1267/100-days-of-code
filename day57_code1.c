//write a program to take an array arr[] of integers as input, the task is to find the previous greater element for each element of the array in order of their appearance in the array. Previous greater element of an element in the array is the nearest element on the left which is greater than the current element. If there does not exist next greater of current element, then previous greater element for current element is -1.
#include <stdio.h>

int main()
{
    int n, i, j;

    scanf("%d", &n);

    int arr[n];

    // Input array
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Find previous greater element
    for (i = 0; i < n; i++)
    {
        int previousGreater = -1;

        // Start from immediate left and move backwards
        for (j = i - 1; j >= 0; j--)
        {
            if (arr[j] > arr[i])
            {
                previousGreater = arr[j];
                break;
            }
        }

        printf("%d", previousGreater);

        if (i < n - 1)
        {
            printf(", ");
        }
    }

    return 0;
}