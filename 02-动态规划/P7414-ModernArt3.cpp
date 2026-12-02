// P7414 [USACO21FEB] Modern Art 3 G
// 区间 DP，和 P4170 涂色同一套思路
// f[i][j] = 把 i..j 涂成目标颜色的最少次数
//   两端同色：f[i][j] = min(f[i+1][j], f[i][j-1])
//   否则：    f[i][j] = min over k ( f[i][k] + f[k+1][j] )
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 305;
int a[MAXN];
int f[MAXN][MAXN];

int main(){
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);

    for (int i = 1; i <= n; i++) f[i][i] = 1;

    for (int len = 2; len <= n; len++)
        for (int i = 1; i + len - 1 <= n; i++){
            int j = i + len - 1;
            f[i][j] = INT_MAX;
            if (a[i] == a[j])
                f[i][j] = min(f[i+1][j], f[i][j-1]);
            for (int k = i; k < j; k++)
                f[i][j] = min(f[i][j], f[i][k] + f[k+1][j]);
        }

    printf("%d\n", f[1][n]);
    return 0;
}