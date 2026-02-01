#include <stdio.h>

int min_cost(int n, int cost[]) {
    int dp[n + 1];
    dp[0] = 0;
    dp[1] = cost[0];
    
    for (int i = 2; i <= n; i++) {
        if (dp[i - 1] < dp[i - 2]) {
            dp[i] = cost[i - 1] + dp[i - 1];
        } else {
            dp[i] = cost[i - 1] + dp[i - 2];
        }
    }
    
    return dp[n];
}

int main() {
    int n = 0;
    scanf("%d", &n);
    
    int cost[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &cost[i]);
    }
    
    printf("%d", min_cost(n, cost));
    return 0;
}