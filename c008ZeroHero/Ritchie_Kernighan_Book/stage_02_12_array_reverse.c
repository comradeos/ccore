#include <stdio.h>

#define LEN 5 // Number of elements in the array

// Swap two integers using pointers
void swap(int*, int*);

int main()
{
    // Initialize all array elements to zero
    int arr[LEN] = {0};

    printf("input arr: ");

    // Read the array elements from standard input
    for (int i = 0; i < LEN; ++i)
    {
        scanf("%d", &arr[i]);
    }

    printf("\nver1: ");

    // Print the array in its original order
    for (int i = 0; i < LEN; ++i)
    {
        printf("%d ", arr[i]);
    }

    printf("\nver2: ");

    // Reverse the array by swapping elements from opposite ends
    // The middle element stays in place when LEN is odd
    for (int i = 0; i < LEN / 2; ++i)
    {
        swap(&arr[i], &arr[LEN - 1 - i]);
    }

    // Print the reversed array
    for (int i = 0; i < LEN; ++i)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}

void swap(int *a, int *b)
{
    // Save the first value before overwriting it
    int tmp = *a;

    // Copy the second value into the first variable
    *a = *b;

    // Copy the saved first value into the second variable
    *b = tmp;
}