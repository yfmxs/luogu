// P1025 [NOIP2001 提高组] 数的划分
// 把 n 分成 k 个正整数之和，顺序不同算同一种
// f[n][k] = f[n-1][k-1] + f[n-k][k]
//   有 1 的情况：拿掉一个 1，剩 n-1 分 k-1 份
//   没 1 的情况：每份先减 1，剩 n-k 分 k 份
#include<bits/stdc++.h>
using namespace std;
int f[205][10];
int main(){
    int n, k; scanf("%d %d", &n, &k);
    for (int i = 1; i <= n; i++) f[i][1] = 1;      // 分成 1 份只有一种
    for (int i = 2; i <= n; i++)
        for (int j = 2; j <= k; j++)
            if (i >= j) f[i][j] = f[i-1][j-1] + f[i-j][j];
    printf("%d\n", f[n][k]);
    return 0;
}