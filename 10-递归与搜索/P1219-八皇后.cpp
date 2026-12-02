// P1219 [USACO1.5] 八皇后 Checker Challenge
// n 皇后：每行放一个，列 / 两条对角线都不能冲突
// 列：col[j]
// 主对角：i-j 固定，用 i-j+n 映射到正数
// 副对角：i+j 固定
#include<bits/stdc++.h>
using namespace std;
int n;
int pos[15];
bool col[30], d1[30], d2[30];
int ans = 0;

void dfs(int row){
    if (row > n){
        ans++;
        if (ans <= 3){
            for (int i = 1; i <= n; i++) printf("%d ", pos[i]);
            printf("\n");
        }
        return;
    }
    for (int j = 1; j <= n; j++){
        if (col[j] || d1[row - j + n] || d2[row + j]) continue;
        col[j] = d1[row - j + n] = d2[row + j] = true;
        pos[row] = j;
        dfs(row + 1);
        col[j] = d1[row - j + n] = d2[row + j] = false;
    }
}

int main(){
    scanf("%d", &n);
    dfs(1);
    printf("%d\n", ans);
    return 0;
}