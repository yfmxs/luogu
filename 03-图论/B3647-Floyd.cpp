// B3647 【模板】Floyd
// 全源最短路：三行核心，n <= 500 用
// 注意：最外层循环必须是中间点 k
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 505;
const int INF = 0x3f3f3f3f;

int d[MAXN][MAXN];

int main(){
    int n, m; scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            d[i][j] = (i == j ? 0 : INF);

    for (int i = 1; i <= m; i++){
        int u, v, w; scanf("%d %d %d", &u, &v, &w);
        d[u][v] = min(d[u][v], w);
        d[v][u] = min(d[v][u], w);       // 无向图
    }

    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                if (d[i][k] + d[k][j] < d[i][j])
                    d[i][j] = d[i][k] + d[k][j];

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n; j++) printf("%d ", d[i][j]);
        printf("\n");
    }
    return 0;
}