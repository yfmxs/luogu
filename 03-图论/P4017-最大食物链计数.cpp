// P4017 最大食物链计数
// 拓扑排序 + 计数：到每个点的路径数 = 所有前驱的路径数之和
// 起点（入度0）的路径数是 1
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5005;
const int MOD = 80112002;

int n, m;
int indeg[MAXN], outdeg[MAXN], f[MAXN];
vector<int> g[MAXN];

int main(){
    scanf("%d %d", &n, &m);
    for (int i = 1; i <= m; i++){
        int a, b; scanf("%d %d", &a, &b);
        g[a].push_back(b);
        indeg[b]++; outdeg[a]++;
    }

    queue<int> q;
    for (int i = 1; i <= n; i++)
        if (indeg[i] == 0){ q.push(i); f[i] = 1; }

    while (!q.empty()){
        int u = q.front(); q.pop();
        for (int v : g[u]){
            f[v] = (f[v] + f[u]) % MOD;
            if (--indeg[v] == 0) q.push(v);
        }
    }

    long long ans = 0;
    for (int i = 1; i <= n; i++)
        if (outdeg[i] == 0) ans = (ans + f[i]) % MOD;   // 只数终点
    printf("%lld\n", ans);
    return 0;
}