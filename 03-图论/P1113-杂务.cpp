// P1113 杂务
// 拓扑排序 + DP：f[v] = max(f[u]) + a[v]
// 一个任务要等所有前置任务都完成
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 10005;

int n;
int a[MAXN], f[MAXN], indeg[MAXN];
vector<int> g[MAXN];

int main(){
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        int id, len, pre;
        scanf("%d %d", &id, &len);
        a[id] = len;
        while (scanf("%d", &pre) == 1 && pre != 0){
            g[pre].push_back(id);
            indeg[id]++;
        }
    }

    queue<int> q;
    for (int i = 1; i <= n; i++)
        if (indeg[i] == 0){ q.push(i); f[i] = a[i]; }

    int ans = 0;
    while (!q.empty()){
        int u = q.front(); q.pop();
        ans = max(ans, f[u]);
        for (int v : g[u]){
            f[v] = max(f[v], f[u] + a[v]);       // 等所有前置都完成
            if (--indeg[v] == 0) q.push(v);
        }
    }
    printf("%d\n", ans);
    return 0;
}