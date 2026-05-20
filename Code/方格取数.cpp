#include <stdio.h>
#include <string.h>

#define MAX_N 15
#define INF -1000000000

int N;
int grid[MAX_N][MAX_N];
int memo[MAX_N][MAX_N][MAX_N][MAX_N];

int max(int a, int b) {
    return (a > b) ? a : b;
}

int max4(int a, int b, int c, int d) {
    return max(max(a, b), max(c, d));
}

int dfs(int x1, int y1, int x2, int y2) {
    if (x1 > N|| y1 > N || x2 > N || y2 > N)return INF;
    if (memo[x1][y1][x2][y2] != -1)return memo[x1][y1][x2][y2];
    if (x1 == N && y1 == N) 
    {
        return memo[x1][y1][x2][y2] = grid[x1][y1];
    }
    int current_val = 0;
    if (x1 == x2 && y1 == y2)current_val = grid[x1][y1];
    else current_val = grid[x1][y1] + grid[x2][y2];
    int v1 = dfs(x1 + 1, y1, x2 + 1, y2);
    int v2 = dfs(x1 + 1, y1, x2, y2 + 1);
    int v3 = dfs(x1, y1 + 1, x2 + 1, y2);
    int v4 = dfs(x1, y1 + 1, x2, y2 + 1);
    int max = max4(v1, v2, v3, v4);
    if (max == INF)return memo[x1][y1][x2][y2] = INF;
    return memo[x1][y1][x2][y2] = current_val +  max;
}

int main() {
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    memset(grid, 0, sizeof(grid));
    int r, c, val;
    while (1) {
        scanf("%d %d %d", &r, &c, &val);
        if (r == 0 && c == 0 && val == 0) {
            break;
        }
        grid[r][c] = val;
    }
    memset(memo, -1, sizeof(memo));
    printf("%d\n", dfs(1, 1, 1, 1));
    return 0;
}