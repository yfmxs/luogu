// P3371 【模板】单源最短路径（弱化版）
// Dijkstra 朴素版 O(n^2)，n <= 1e4 能用
// 关键：每次从未确定的点里挑 dis 最小的
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 10005;
const ll INF = 0x3f3f3f3f3f3f3f3fLL;

struct E { int to, w; };
vector<E> g[MAXN];

ll dis[MAXN];
bool used[MAXN];

int main(){
    int n, m, s; scanf("%d %d %d", &n, &m, &s);
    for (int i = 1; i <= m; i++){
        int u, v, w; scanf("%d %d %d", &u, &v, &w);
        g[u].push_back({v, w});
    }

    for (int i = 1; i <= n; i++) dis[i] = INF;
    dis[s] = 0;

    for (int it = 1; it <= n; it++){
        int u = -1;
        for (int i = 1; i <= n; i++)
            if (!used[i] && (u == -1 || dis[i] < dis[u])) u = i;
        if (u == -1 || dis[u] == INF) break;
        used[u] = true;

        for (auto e : g[u])
            if (dis[u] + e.w < dis[e.to]) dis[e.to] = dis[u] + e.w;
    }

    for (int i = 1; i <= n; i++)
        printf("%lld ", dis[i] == INF ? 2147483647LL : dis[i]);
    printf("\n");
    return 0;
}