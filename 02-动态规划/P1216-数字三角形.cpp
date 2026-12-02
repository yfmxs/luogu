// P1216 [USACO1.5] [IOI1994] 数字三角形 Number Triangles
// 从顶走到低，每次只能往左下或右下，求最大路径和
// 从下往上 DP：f[i][j] = a[i][j] + max(f[i+1][j], f[i+1][j+1])
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1005;
int a[MAXN][MAXN];
int f[MAXN][MAXN];

int main(){
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= i; j++) scanf("%d", &a[i][j]);

    for (int j = 1; j <= n; j++) f[n][j] = a[n][j];      // 最底层

    for (int i = n - 1; i >= 1; i--)
        for (int j = 1; j <= i; j++)
            f[i][j] = a[i][j] + max(f[i+1][j], f[i+1][j+1]);

    printf("%d\n", f[1][1]);
    return 0;
}