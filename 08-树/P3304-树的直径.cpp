// P3304 [SDOI2013] 直径
// 第一问：两次 DFS 求直径
//   ① 从任意点出发找最远点 A
//   ② 从 A 出发找最远点 B，A-B 距离就是直径
//   为什么对：最远点一定是某条直径的端点（否则会出现比直径更长的路）
// 第二问：求被所有直径经过的边数
//   mx[i] == L[i] 说明左端能被"换掉"，那些边不是公共边
//   mx[i] == R[i] 说明右端能被换掉
//   left 取最大的 i，right 取最小的 j，答案 = right - left
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 200005;

int n;
vector<pair<int, ll>> g[MAXN];      // g[u] = (邻居, 边权)

ll  dis[MAXN];
int par[MAXN];
bool onPath[MAXN];

void dfs(int u, int fa, ll d){
    dis[u] = d; par[u] = fa;
    for (auto pr : g[u]){
        int v = pr.first;
        if (v == fa) continue;
        dfs(v, u, d + pr.second);
    }
}

// 从 u 出发，不进入直径上的其他点，能走的最远距离
ll dfs2(int u, int fa){
    ll best = 0;
    for (auto pr : g[u]){
        int v = pr.first;
        if (v == fa || onPath[v]) continue;
        best = max(best, pr.second + dfs2(v, u));
    }
    return best;
}

int main(){
    scanf("%d", &n);
    for (int i = 1; i < n; i++){
        int a, b; ll c;
        scanf("%d %d %lld", &a, &b, &c);
        g[a].push_back({b, c});
        g[b].push_back({a, c});
    }

    // ---- 第一问：两次 DFS ----
    dfs(1, 0, 0);
    int A = 1;
    for (int i = 1; i <= n; i++) if (dis[i] > dis[A]) A = i;

    dfs(A, 0, 0);
    int B = 1;
    for (int i = 1; i <= n; i++) if (dis[i] > dis[B]) B = i;
    ll D = dis[B];

    // ---- 第二问 ----
    vector<int> path;
    for (int u = B; u; u = par[u]){
        path.push_back(u);
        if (u == A) break;
    }
    reverse(path.begin(), path.end());
    for (int u : path) onPath[u] = true;
    int k = (int)path.size() - 1;

    static ll disA[MAXN];
    dfs(A, 0, 0);
    for (int i = 1; i <= n; i++) disA[i] = dis[i];

    vector<ll> L(k+1), R(k+1), mx(k+1);
    for (int i = 0; i <= k; i++){
        L[i]  = disA[path[i]];
        R[i]  = D - L[i];
        mx[i] = dfs2(path[i], 0);
    }

    int left = 0;
    for (int i = 1; i <= k; i++) if (mx[i] == L[i]) left = i;      // 取最大
    int right = k;
    for (int j = k-1; j >= 0; j--) if (mx[j] == R[j]) right = j;   // 取最小

    printf("%lld\n%d\n", D, max(0, right - left));
    return 0;
}