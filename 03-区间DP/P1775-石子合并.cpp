// P1775 石子合并（弱化版）
// 区间 DP：f[i][j] = 把 i..j 合成一堆的最小代价
// 转移：枚举最后一次合并的分界 k
//   f[i][j] = min(f[i][k] + f[k+1][j]) + sum(i..j)
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 305;

int f[MAXN][MAXN];
int s[MAXN];

int main(){
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++){ int x; scanf("%d", &x); s[i] = s[i-1] + x; }

    for (int len = 2; len <= n; len++)                 // 区间长度从小到大
        for (int i = 1; i + len - 1 <= n; i++){
            int j = i + len - 1;
            f[i][j] = INT_MAX;
            for (int k = i; k < j; k++)
                f[i][j] = min(f[i][j], f[i][k] + f[k+1][j] + s[j] - s[i-1]);
        }

    printf("%d\n", f[1][n]);
    return 0;
}