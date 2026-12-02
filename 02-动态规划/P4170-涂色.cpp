// P4170 [CQOI2007] 涂色
// 区间 DP：f[i][j] = 把 i..j 涂好的最少次数
// 两端同色时可以"一笔横跨"，所以 f[i][j] 可以等于更短区间的答案
#include<bits/stdc++.h>
using namespace std;
int f[55][55];

int main(){
    string str; cin >> str;
    string t = " " + str;                  // 1-indexed
    int n = str.size();

    for (int i = 1; i <= n; i++) f[i][i] = 1;   // 单个格子涂一次

    for (int len = 2; len <= n; len++)
        for (int i = 1; i + len - 1 <= n; i++){
            int j = i + len - 1;
            f[i][j] = INT_MAX;

            // 两端同色：涂 j 那一笔往左延伸，顺带涂了 i
            if (t[i] == t[j])
                f[i][j] = min(f[i+1][j], f[i][j-1]);

            // 正常切分
            for (int k = i; k < j; k++)
                f[i][j] = min(f[i][j], f[i][k] + f[k+1][j]);
        }

    cout << f[1][n] << "\n";
    return 0;
}