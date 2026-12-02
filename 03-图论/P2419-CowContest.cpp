// P2419 [USACO08JAN] Cow Contest S
// 传递闭包：能确定名次 = 知道它和多少个点的强弱关系
// 如果 cnt[i] + cnt2[i] == n-1（比它强的 + 比它弱的），名次确定
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 105;

bool g[MAXN][MAXN];

int main(){
    int n, m; scanf("%d %d", &n, &m);
    for (int i = 1; i <= m; i++){
        int a, b; scanf("%d %d", &a, &b);
        g[a][b] = true;                  // a 比 b 强
    }

    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                if (g[i][k] && g[k][j]) g[i][j] = true;

    int ans = 0;
    for (int i = 1; i <= n; i++){
        int cnt = 0;
        for (int j = 1; j <= n; j++)
            if (i != j && (g[i][j] || g[j][i])) cnt++;
        if (cnt == n - 1) ans++;
    }
    printf("%d\n", ans);
    return 0;
}