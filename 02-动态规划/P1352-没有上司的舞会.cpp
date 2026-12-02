// P1352 没有上司的舞会
// 树形 DP：f[u][0] = u 不去，f[u][1] = u 去
//   f[u][1] = a[u] + sum(f[v][0])
//   f[u][0] = sum(max(f[v][0], f[v][1]))
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 6005;
int n;
int a[MAXN], f[MAXN][2];
vector<int> g[MAXN];
bool hasFa[MAXN];

void dfs(int u){
    f[u][1] = a[u];
    f[u][0] = 0;
    for (int v : g[u]){
        dfs(v);
        f[u][1] += f[v][0];                       // 上司去了，下属不能去
        f[u][0] += max(f[v][0], f[v][1]);         // 上司不去，下属随意
    }
}

int main(){
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    for (int i = 1; i < n; i++){
        int l, k; scanf("%d %d", &l, &k);
        g[k].push_back(l);                        // k 是 l 的上司
        hasFa[l] = true;
    }
    int root = 1;
    for (int i = 1; i <= n; i++) if (!hasFa[i]) { root = i; break; }

    dfs(root);
    printf("%d\n", max(f[root][0], f[root][1]));
    return 0;
}