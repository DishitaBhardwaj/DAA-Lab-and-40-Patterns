#include <stdio.h>

int main() {
    int n, W;
    int weight[20], value[20];
    int dp[20][100];

    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter weights: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &weight[i]);

    printf("Enter values: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &value[i]);

    printf("Enter capacity: ");
    scanf("%d", &W);

    // Dynamic Programming
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {

            if (i == 0 || w == 0)
                dp[i][w] = 0;

            else if (weight[i - 1] <= w) {

                int a = value[i - 1] +
                        dp[i - 1][w - weight[i - 1]];

                int b = dp[i - 1][w];

                dp[i][w] = (a > b) ? a : b;
            }

            else
                dp[i][w] = dp[i - 1][w];
        }
    }

    printf("Maximum value using DP = %d\n", dp[n][W]);

    return 0;
}