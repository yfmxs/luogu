#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=200005;
vector<pair<int,ll>g[MAXN];
int n;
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
ll dfs2(int u, int fa){
    ll best = 0;
    for (auto pr : g[u]){
        int v = pr.first;
        if (v == fa || onPath[v]) continue;
        best = max(best, pr.second + dfs2(v, u));
    }
    return best;
}
int main()
{
    cin>>n;
    int a,b,c;
    for(int i=1;i<n;i++){
        cin>>a>>b>>c;
        g[a].push_back({b,c});
        g[b].push_back({a,c});
    }
     dfs(1, 0, 0);
    int A = 1;
    for (int i = 1; i <= n; i++) if (dis[i] > dis[A]) A = i;

    dfs(A, 0, 0);
    int B = 1;
    for (int i = 1; i <= n; i++) if (dis[i] > dis[B]) B = i;
    ll D = dis[B];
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

