#include <stdio.h>
#include <stdlib.h>

#define MOD 1000000007

int Find(int coins[], int amt, int n) {
    int* dp = (int*)calloc(amt + 1, sizeof(int));
    dp[0] = 1;
    for (int i = 1; i <= amt; i++) {
        for (int j = 1; j <= n; j++) {
            if (i >= coins[j]) {
                dp[i] = (dp[i] + dp[i - coins[j]]) % MOD;
            }
        }
    }
    int res = dp[amt];
    free(dp);
    return res;
}

int main() {
    int n, w;
    scanf("%d %d", &n, &w);
    int* coins = (int*)malloc((n + 1) * sizeof(int));
    for (int i = 1; i <= n; i++) {
        scanf("%d", &coins[i]);
    }
    printf("%d\n", Find(coins, w, n));
    free(coins);
    return 0;
}