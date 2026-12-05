#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 200005;

int n;
struct E{ int to; ll w; int nxt; };
E e[MAXN * 2];
int head[MAXN], ecnt = 0;

void add(int u, int v, ll w){
    e[++ecnt].to  = v;
    e[ecnt].w     = w;
    e[ecnt].nxt   = head[u];
    head[u] = ecnt;
}

ll dis[MAXN];
int par[MAXN];
bool onPath[MAXN];

void dfs(int u, int fa, ll d){
    dis[u] = d;
    par[u] = fa;
    for (int i = head[u]; i; i = e[i].nxt){
        int v = e[i].to;
        if (v == fa) continue;
        dfs(v, u, d + e[i].w);
    }
}

ll dfs2(int u, int fa){
    ll best = 0;
    for (int i = head[u]; i; i = e[i].nxt){
        int v = e[i].to;
        if (v == fa || onPath[v]) continue;
        best = max(best, e[i].w + dfs2(v, u));
    }
    return best;
}

int main(){
    scanf("%d", &n);
    for (int i = 1; i < n; i++){
        int a, b; ll c;
        scanf("%d %d %lld", &a, &b, &c);
        add(a, b, c); add(b, a, c);
    }

    // 第一问：两次 DFS 求直径
    dfs(1, 0, 0);
    int A = 1;
    for (int i = 1; i <= n; i++) if (dis[i] > dis[A]) A = i;

    dfs(A, 0, 0);
    int B = 1;
    for (int i = 1; i <= n; i++) if (dis[i] > dis[B]) B = i;
    ll D = dis[B];

    // 第二问：回溯出直径路径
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
    for (int i = 1; i <= k; i++) if (mx[i] == L[i]) left = i;
    int right = k;
    for (int j = k-1; j >= 0; j--) if (mx[j] == R[j]) right = j;

    printf("%lld\n%d\n", D, max(0, right - left));
    return 0;
}