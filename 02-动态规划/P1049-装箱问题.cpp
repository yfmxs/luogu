// P1049 [NOIP2001 普及组] 装箱问题
// 完全背包（每件物品可以重复放）？其实这题每种物品只有一件
// 但这题问的是"剩余空间最小"，等价于"能装下的最大体积"
// 用 0/1 背包，价值 = 体积
#include<bits/stdc++.h>
using namespace std;
int f[20005];
int main(){
    int V, n; scanf("%d %d", &V, &n);
    for (int i = 1; i <= n; i++){
        int v; scanf("%d", &v);
        for (int j = V; j >= v; j--)
            f[j] = max(f[j], f[j - v] + v);
    }
    printf("%d\n", V - f[V]);
    return 0;
}