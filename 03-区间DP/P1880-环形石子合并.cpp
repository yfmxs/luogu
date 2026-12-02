// P1880 [NOI1995] 石子合并（环形）
// 断环成链：数组复制一遍变 2n，枚举 n 个起点，答案取 min/max over f[st][st+n-1]
// 为什么够：环上有 n 个缝，合并 n-1 次剩 1 个缝，所以只要试 n 种剪法
#include<bits/stdc++.h>
using namespace std;
const int M = 210;

int a[M], b[M], s[M];
int f[M][M], g[M][M];

int main(){
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++){ scanf("%d", &a[i]); b[i] = a[i]; }
    for (int i = 1; i <= n; i++) b[i + n] = a[i];      // 复制成 2n
    for (int i = 1; i <= 2 * n; i++) s[i] = s[i-1] + b[i];

    for (int len = 2; len <= n; len++)                 // 长度只到 n
        for (int i = 1; i + len - 1 <= 2 * n; i++){
            int j = i + len - 1;
            f[i][j] = INT_MAX; g[i][j] = 0;
            int stones = s[j] - s[i-1];
            for (int k = i; k < j; k++){
                f[i][j] = min(f[i][j], f[i][k] + f[k+1][j] + stones);
                g[i][j] = max(g[i][j], g[i][k] + g[k+1][j] + stones);
            }
        }

    int mn = INT_MAX, mx = 0;
    for (int st = 1; st <= n; st++){
        mn = min(mn, f[st][st + n - 1]);
        mx = max(mx, g[st][st + n - 1]);
    }
    printf("%d\n%d\n", mn, mx);
    return 0;
}