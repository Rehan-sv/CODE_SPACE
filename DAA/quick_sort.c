
#include <stdio.h>

// Swap two elements
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b; 
    *b = temp;
}

// Partition procedure
int partition(int A[], int start, int end)
{
    int pivot = A[start];

    int slow = start;
    int fast = start + 1;

    while (fast <= end)
    {
        if (A[fast] < pivot)
        {
            slow++;

            swap(&A[slow], &A[fast]);
        }

        fast++;
    }

    // Place pivot in its correct position
    swap(&A[start], &A[slow]);

    return slow;
}

// Quick Sort procedure
void quickSort(int A[], int start, int end)
{
    if (start < end)
    {
        int p = partition(A, start, end);

        // Sort left part
        quickSort(A, start, p - 1);

        // Sort right part
        quickSort(A, p + 1, end);
    }
}

int main()
{
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int A[n];

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    quickSort(A, 0, n - 1);

    printf("Sorted array: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }

    return 0;
}
