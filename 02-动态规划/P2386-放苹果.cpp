// P2386 放苹果
// m 个苹果放 n 个盘子，允许空盘，求方案数
// f[m][n] = f[m][n-1]       （有空盘：去掉一个空盘）
//         + f[m-n][n]       （无空盘：每盘先放 1 个）
#include<bits/stdc++.h>
using namespace std;
int f[15][15];

int main(){
    int t; scanf("%d", &t);
    for (int i = 0; i <= 10; i++) f[i][1] = 1;         // 只有 1 个盘子
    for (int i = 0; i <= 10; i++) f[0][i] = 1;         // 0 个苹果

    for (int m = 1; m <= 10; m++)
        for (int n = 2; n <= 10; n++){
            f[m][n] = f[m][n-1];
            if (m >= n) f[m][n] += f[m-n][n];
        }

    while (t--){
        int m, n; scanf("%d %d", &m, &n);
        printf("%d\n", f[m][n]);
    }
    return 0;
}