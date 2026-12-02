// P2089 烤鸡
// 10 种配料，每种 1~3 克，总重恰好 n 克
// 暴力枚举 3^10 = 59049 种，完全够
#include<bits/stdc++.h>
using namespace std;
int n;
int a[15];
vector<vector<int>> ans;

void dfs(int step, int sum){
    if (step > 10){
        if (sum == n) ans.push_back(vector<int>(a + 1, a + 11));
        return;
    }
    // 剪枝：剩下的最少 1 克、最多 3 克
    int left = 10 - step;
    for (int i = 1; i <= 3; i++){
        if (sum + i + left > n) break;          // 后面全放 1 也超了
        if (sum + i + left * 3 < n) continue;   // 后面全放 3 也不够
        a[step] = i;
        dfs(step + 1, sum + i);
    }
}

int main(){
    scanf("%d", &n);
    if (n < 10 || n > 30){ printf("0\n"); return 0; }
    dfs(1, 0);
    printf("%d\n", (int)ans.size());
    for (auto &v : ans){
        for (int x : v) printf("%d ", x);
        printf("\n");
    }
    return 0;
}