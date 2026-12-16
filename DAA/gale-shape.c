#include <stdio.h>

int main()
{
    int n;
    int menPref[100][100], womenPref[100][100];
    int rank[100][100];
    int partnerM[100], partnerW[100];
    int next[100], freeMen[100];

    printf("Enter number of men/women: ");
    scanf("%d", &n);

    // Read men's preferences
    printf("Enter men's preferences:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &menPref[i][j]);

    // Read women's preferences
    printf("Enter women's preferences:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &womenPref[i][j]);

    // Create ranking table
    for(int w = 0; w < n; w++)
        for(int j = 0; j < n; j++)
            rank[w][womenPref[w][j]] = j;

    // Initialize arrays
    for(int i = 0; i < n; i++)
    {
        partnerM[i] = -1;
        partnerW[i] = -1;
        next[i] = 0;
        freeMen[i] = i;
    }

    int top = n - 1;

    // Gale-Shapley Algorithm
    while(top >= 0)
    {
        int m = freeMen[top--];

        int w = menPref[m][next[m]];
        next[m]++;

        if(partnerW[w] == -1)
        {
            partnerW[w] = m;
            partnerM[m] = w;
        }
        else
        {
            int current = partnerW[w];

            if(rank[w][m] < rank[w][current])
            {
                partnerW[w] = m;
                partnerM[m] = w;

                partnerM[current] = -1;
                freeMen[++top] = current;
            }
            else
            {
                freeMen[++top] = m;
            }
        }
    }

    // Display matching
    printf("\nStable Matching:\n");

    for(int i = 0; i < n; i++)
        printf("Man %d -- Woman %d\n", i, partnerM[i]);

    return 0;
}