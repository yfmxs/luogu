// P3397 地毯
// 二维差分模板：多个矩形加，最后输出整个矩阵
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1005;
int d[MAXN][MAXN];

int main(){
    int n, m; scanf("%d %d", &n, &m);
    while (m--){
        int x1, y1, x2, y2;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        // 二维差分的四个角
        d[x1][y1]++;
        d[x1][y2+1]--;
        d[x2+1][y1]--;
        d[x2+1][y2+1]++;
    }

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n; j++){
            d[i][j] += d[i-1][j] + d[i][j-1] - d[i-1][j-1];   // 二维前缀和还原
            printf("%d ", d[i][j]);
        }
        printf("\n");
    }
    return 0;
}