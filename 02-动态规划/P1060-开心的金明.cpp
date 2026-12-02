// P1060 [NOIP2006 普及组] 开心的金明
// 0/1 背包：价值 = 价格 × 重要度
#include<bits/stdc++.h>
using namespace std;
int f[30005];
int main(){
    int N, m; scanf("%d %d", &N, &m);
    for (int i = 1; i <= m; i++){
        int v, p; scanf("%d %d", &v, &p);
        int w = v * p;                            // 价值
        for (int j = N; j >= v; j--)
            f[j] = max(f[j], f[j - v] + w);
    }
    printf("%d\n", f[N]);
    return 0;
}