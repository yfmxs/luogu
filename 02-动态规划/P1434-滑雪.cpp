// P1434 [SHOI2002] 滑雪
// 记忆化搜索：从每个格子出发能滑多远
// f[i][j] = 1 + max(f[邻居])，只往更矮的地方走
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 105;
int n, m;
int a[MAXN][MAXN], f[MAXN][MAXN];
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

int dfs(int x, int y){
    if (f[x][y]) return f[x][y];              // 算过了，直接用
    f[x][y] = 1;
    for (int k = 0; k < 4; k++){
        int nx = x + dx[k], ny = y + dy[k];
        if (nx < 1 || nx > n || ny < 1 || ny > m) continue;
        if (a[nx][ny] < a[x][y])
            f[x][y] = max(f[x][y], dfs(nx, ny) + 1);
    }
    return f[x][y];
}

int main(){
    scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) scanf("%d", &a[i][j]);

    int ans = 0;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) ans = max(ans, dfs(i, j));
    printf("%d\n", ans);
    return 0;
}