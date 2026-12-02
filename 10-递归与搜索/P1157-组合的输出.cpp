// P1157 组合的输出
// 从 1..n 里选 r 个，按字典序输出所有组合
// 注意格式：每个数占 3 个字符宽度
#include<bits/stdc++.h>
using namespace std;
int n, r;
int a[25];

void dfs(int step, int start){
    if (step > r){
        for (int i = 1; i <= r; i++) printf("%3d", a[i]);
        printf("\n");
        return;
    }
    for (int i = start; i <= n; i++){
        a[step] = i;
        dfs(step + 1, i + 1);
    }
}

int main(){
    scanf("%d %d", &n, &r);
    dfs(1, 1);
    return 0;
}