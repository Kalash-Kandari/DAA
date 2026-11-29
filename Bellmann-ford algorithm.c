#include <stdio.h>
int max(int a, int b)
{
    return (a > b) ? a : b;
}
int knapsack(int W, int wt[], int val[], int n)
{
    int dp[W + 1];
    for (int i = 0; i <= W; i++)
        dp[i] = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = W; j >= wt[i]; j--)
        {
            dp[j] = max(dp[j], dp[j - wt[i]] + val[i]);
        }
    }
    return dp[W];
}
int main()
{
    int wt[] = {1, 3, 4, 5};
    int val[] = {10, 40, 50, 70};
    int W = 8;
    int n = sizeof(wt) / sizeof(wt[0]);
    printf("Maximum value = %d\n", knapsack(W, wt, val, n));
    return 0;
}