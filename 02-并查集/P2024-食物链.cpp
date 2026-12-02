// P2024 [NOI2001] 食物链
// 种类并查集（3n 槽）：
//   槽 i      = i 本身属于哪一类
//   槽 i + n  = i 的猎物属于哪一类
//   槽 i + 2n = i 的天敌属于哪一类
// 三条假话条件：越界 / X 吃 X / 与已有真话冲突
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 150015;
int fa[MAXN];

int find(int x){
    if (fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}

int main(){
    int n, k, ans = 0;
    scanf("%d %d", &n, &k);
    for (int i = 1; i <= 3 * n; i++) fa[i] = i;

    while (k--){
        int u; long long x, y;
        scanf("%d %lld %lld", &u, &x, &y);

        if (x < 1 || x > n || y < 1 || y > n){ ans++; continue; }

        if (u == 1){
            // 同类：查有没有敌对关系
            if (find(x) == find(y + n) || find(y) == find(x + n)){ ans++; continue; }
            fa[find(x)]       = find(y);
            fa[find(x + n)]   = find(y + n);
            fa[find(x + 2 * n)] = find(y + 2 * n);
        } else {
            // X 吃 Y：三个方向都要查
            if (x == y){ ans++; continue; }                       // 自己吃自己
            if (find(x) == find(y) || find(x) == find(y + n)){ ans++; continue; }
            fa[find(x + n)]     = find(y);       // Y 是 X 的猎物
            fa[find(x)]         = find(y + 2 * n); // X 是 Y 的天敌
            fa[find(x + 2 * n)] = find(y + n);   // X 的天敌 = Y 的猎物
        }
    }
    printf("%d\n", ans);
    return 0;
}