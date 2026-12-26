// Q7: Write a Program to find the largest number among three numbers.

#include <stdio.h>

int findthelargest(int arr[], int size)
{
    int largest = arr[0];

    for (int i = 0; i < size; i++)
    {
        if (largest < arr[i])
        {
            largest = arr[i];
        }
    }

    return largest;
}

int main()
{
    int arr[] = {35, 56, 96, 45, 98, 41, 236, 58};
    int size = sizeof(arr) / sizeof(arr[0]);

    int large = findthelargest(arr, size);

    printf("The largest number is: %d", large);

    return 0;
}
