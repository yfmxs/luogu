// P1433 吃奶酪
// n 块奶酪（n <= 15），从原点 (0,0) 出发全部吃一遍，求最短总路程
//
// 为什么是状压：n! 的枚举要 1.3 万亿次，但 2^n * n^2 只有 737 万次
// 状态设计：f[mask][i] = 吃过集合 mask，最后停在奶酪 i 的最短总距离
// 转移：从 f[mask][i] 去吃没吃过的 j
#include<bits/stdc++.h>
using namespace std;

int n;
double x[20], y[20];          // 0 号是原点，奶酪编号 1..n
double d[20][20];             // 两两距离
double f[1<<15][15];          // f[mask][i]，全局数组约 3.9 MB

double dist(int i, int j){
    double dx = x[i] - x[j], dy = y[i] - y[j];
    return sqrt(dx*dx + dy*dy);
}

int main(){
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%lf %lf", &x[i], &y[i]);
    x[0] = 0; y[0] = 0;                              // 原点

    // ① 预处理两两距离
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= n; j++)
            d[i][j] = dist(i, j);

    // ② 初始化成无穷大
    for (int mask = 0; mask < (1<<n); mask++)
        for (int i = 0; i < n; i++)
            f[mask][i] = 1e18;

    // ③ 只吃一块的初始状态：从原点走到第 i 块
    for (int i = 0; i < n; i++)
        f[1<<i][i] = d[0][i+1];

    // ④ 转移
    for (int mask = 0; mask < (1<<n); mask++)
        for (int i = 0; i < n; i++){
            if (f[mask][i] > 1e17) continue;         // 状态不可达
            for (int j = 0; j < n; j++){
                if (mask & (1<<j)) continue;         // j 已经吃过
                int nm = mask | (1<<j);
                f[nm][j] = min(f[nm][j], f[mask][i] + d[i+1][j+1]);
            }
        }

    // ⑤ 答案：全吃完时停在哪块不确定，取最小
    double ans = 1e18;
    int full = (1<<n) - 1;
    for (int i = 0; i < n; i++) ans = min(ans, f[full][i]);

    printf("%.2f\n", ans);
    return 0;
}