#include <stdio.h>


int max_coins(int n, int coins[]) {
    int dp[n + 1];
    dp[0] = coins[0];  
    
    for (int i = 1; i <= n; i++) {
        int max = -1000000;
        
        
        if (i - 1 >= 0 && dp[i - 1] + coins[i] > max) 
            max = dp[i - 1] + coins[i];
         
        if (i - 2 >= 0 && dp[i - 2] + coins[i] > max)
            max = dp[i - 2] + coins[i];
        
        if (i - 3 >= 0 && dp[i - 3] + coins[i] > max)
            max = dp[i - 3] + coins[i];
        
        dp[i] = max;
    }
    
    return dp[n];
}

int main() {
    int n = 0;
    scanf("%d", &n);
    
    int coins[n + 1];
    for (int i = 0; i <= n; i++) {
        scanf("%d\n", &coins[i]);
    }
    
    printf("%d", max_coins(n, coins));
    return 0;
}