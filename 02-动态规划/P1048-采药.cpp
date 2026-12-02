// P1048 [NOIP2005 普及组] 采药
// 0/1 背包：容量 T，n 件物品，每件有价值和耗时
// 关键：容量必须【倒序】枚举，保证每件只选一次
#include<bits/stdc++.h>
using namespace std;
int f[1005];
int main(){
    int T, n; scanf("%d %d", &T, &n);
    for (int i = 1; i <= n; i++){
        int t, v; scanf("%d %d", &t, &v);
        for (int j = T; j >= t; j--)              // 倒序！
            f[j] = max(f[j], f[j - t] + v);
    }
    printf("%d\n", f[T]);
    return 0;
}