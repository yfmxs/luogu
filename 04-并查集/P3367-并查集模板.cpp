// P3367 【模板】并查集
// 两个操作：合并 (1 x y)、查询是否同集 (2 x y)
// 路径压缩：fa[x] = find(fa[x])，把链压平
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 10005;

int fa[MAXN];

int find(int x){
    if (fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}

int main(){
    int n, m; scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++) fa[i] = i;

    while (m--){
        int z, x, y; scanf("%d %d %d", &z, &x, &y);
        int rx = find(x), ry = find(y);
        if (z == 1){
            fa[rx] = ry;                        // 合并必须走【根】
        } else {
            printf("%s\n", rx == ry ? "Y" : "N");
        }
    }
    return 0;
}