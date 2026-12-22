#include <stdio.h>

void merge(int A[], int LA, int B[], int LB, int C[])
{
    int i = 0, j = 0, k = 0;

    // Compare elements of both arrays
    while (i < LA && j < LB)
    {
        if (A[i] < B[j])
        {
            C[k] = A[i];
            i++;
        }
        else
        {
            C[k] = B[j];
            j++;
        }

        k++;
    }

    // Copy remaining elements of A
    while (i < LA)
    {
        C[k] = A[i];
        i++;
        k++;
    }

    // Copy remaining elements of B
    while (j < LB)
    {
        C[k] = B[j];
        j++;
        k++;
    }
}

int main()
{
    int A[] = {7, 8, 11, 19};
    int B[] = {1, 9, 12, 15, 17, 20};

    int LA = 4, LB = 6;
    int C[LA + LB];

    merge(A, LA, B, LB, C);

    printf("Merged array: ");

    for (int i = 0; i < LA + LB; i++)
    {
        printf("%d ", C[i]);
    }

    return 0;
}
