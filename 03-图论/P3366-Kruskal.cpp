// P3366 【模板】最小生成树
// Kruskal：按边权排序，用并查集判断是否成环
// 选够 n-1 条边就停
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5005;
const int MAXM = 200005;

struct Edge { int u, v, w; };
Edge e[MAXM];
int fa[MAXN];

int find(int x){
    if (fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}

bool cmp(const Edge &a, const Edge &b){ return a.w < b.w; }

int main(){
    int n, m; scanf("%d %d", &n, &m);
    for (int i = 1; i <= m; i++) scanf("%d %d %d", &e[i].u, &e[i].v, &e[i].w);
    for (int i = 1; i <= n; i++) fa[i] = i;

    sort(e + 1, e + m + 1, cmp);

    long long ans = 0;
    int cnt = 0;
    for (int i = 1; i <= m && cnt < n - 1; i++){
        int ru = find(e[i].u), rv = find(e[i].v);
        if (ru == rv) continue;                  // 成环，跳过
        fa[ru] = rv;
        ans += e[i].w;
        cnt++;
    }

    if (cnt == n - 1) printf("%lld\n", ans);
    else              printf("orz\n");
    return 0;
}