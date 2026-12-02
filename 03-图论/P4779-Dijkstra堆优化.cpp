// P4779 【模板】单源最短路径（标准版）
// Dijkstra 堆优化 O((n+m) log n)，n <= 1e5
// 关键：priority_queue 存 (距离, 点)，默认大根堆所以要 greater
//       弹出时如果 dis 已经不是最新，跳过（懒删除）
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 100005;
const ll INF = 0x3f3f3f3f3f3f3f3fLL;

struct E { int to; ll w; };
vector<E> g[MAXN];

ll dis[MAXN];

int main(){
    int n, m, s; scanf("%d %d %d", &n, &m, &s);
    for (int i = 1; i <= m; i++){
        int u, v; ll w; scanf("%d %d %lld", &u, &v, &w);
        g[u].push_back({v, w});
    }

    for (int i = 1; i <= n; i++) dis[i] = INF;
    dis[s] = 0;

    priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<pair<ll,int>>> q;
    q.push({0, s});

    while (!q.empty()){
        auto [d, u] = q.top(); q.pop();
        if (d > dis[u]) continue;                // 懒删除：过期的跳过

        for (auto e : g[u])
            if (dis[u] + e.w < dis[e.to]){
                dis[e.to] = dis[u] + e.w;
                q.push({dis[e.to], e.to});
            }
    }

    for (int i = 1; i <= n; i++) printf("%lld ", dis[i]);
    printf("\n");
    return 0;
}