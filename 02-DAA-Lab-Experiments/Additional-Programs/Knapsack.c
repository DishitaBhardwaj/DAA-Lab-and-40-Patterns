#include <stdio.h>

int main()
{
    int n, capacity, i, j;
    int weight[100], profit[100];
    int dp[100][100];
    int totalWeight = 0, totalProfit = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter weights:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &weight[i]);

    printf("Enter profits:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &profit[i]);

    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    // Greedy Approach
    printf("\nGreedy Approach:\n");

    for (i = 0; i < n; i++)
    {
        if (weight[i] <= capacity - totalWeight)
        {
            totalWeight += weight[i];
            totalProfit += profit[i];
            printf("Item %d selected\n", i + 1);
        }
    }

    printf("Greedy Profit = %d\n", totalProfit);

    // Dynamic Programming Approach
    printf("\nDynamic Programming Approach:\n");

    for (i = 0; i <= n; i++)
    {
        for (j = 0; j <= capacity; j++)
        {
            if (i == 0 || j == 0)
                dp[i][j] = 0;

            else if (weight[i - 1] <= j)
            {
                int include = profit[i - 1] +
                              dp[i - 1][j - weight[i - 1]];

                int exclude = dp[i - 1][j];

                dp[i][j] = (include > exclude) ? include : exclude;
            }
            else
                dp[i][j] = dp[i - 1][j];
        }
    }

    printf("Maximum Profit = %d\n", dp[n][capacity]);

    return 0;
}