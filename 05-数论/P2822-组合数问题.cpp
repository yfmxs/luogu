// P2822 [NOIP2016 提高组] 组合数问题
// 问：0<=i<=n, 0<=j<=min(i,m) 里，有多少对满足 k | C(i,j)
// 做法：杨辉三角预处理 C(i,j) mod k，二维前缀和 O(1) 回答
// 关键：只看余数是否为 0，不需要真实值（真实值有 600 多位）
#include<bits/stdc++.h>
using namespace std;
const int N = 2005;

int t, k;
int c[N][N];
int s[N][N];

int main(){
    scanf("%d %d", &t, &k);

    // ① 杨辉三角，一路 mod k
    for (int i = 0; i <= 2000; i++){
        c[i][0] = c[i][i] = 1 % k;               // 注意 1%k，k=1 时边界是 0
        for (int j = 1; j < i; j++)
            c[i][j] = (c[i-1][j-1] + c[i-1][j]) % k;
    }

    // ② 二维前缀和，只在 j<=i 处计数
    for (int i = 0; i <= 2000; i++)
        for (int j = 0; j <= 2000; j++){
            s[i][j] = 0;
            if (i) s[i][j] += s[i-1][j];
            if (j) s[i][j] += s[i][j-1];
            if (i && j) s[i][j] -= s[i-1][j-1];
            if (j <= i && c[i][j] == 0) s[i][j]++;
        }

    // ③ 回答
    while (t--){
        int n, m; scanf("%d %d", &n, &m);
        if (m > n) m = n;                        // 防越界，逻辑上等价
        printf("%d\n", s[n][m]);
    }
    return 0;
}