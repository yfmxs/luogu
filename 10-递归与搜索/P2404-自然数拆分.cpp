// P2404 自然数的拆分问题
// 把 n 拆成若干个正整数之和（至少 2 项），按字典序输出
// DFS：每次选的数 >= 上一个选的数（保证不重复、有序）
#include<bits/stdc++.h>
using namespace std;
int n;
int a[25];

void dfs(int step, int remain, int minv){
    if (remain == 0){
        if (step == 1) return;            // 只有自己一个数，不算
        for (int i = 0; i < step; i++){
            printf("%d", a[i]);
            printf(i == step - 1 ? "\n" : "+");
        }
        return;
    }
    for (int i = minv; i <= remain; i++){
        a[step] = i;
        dfs(step + 1, remain - i, i);     // 下一个数不能比 i 小
    }
}

int main(){
    scanf("%d", &n);
    dfs(0, n, 1);
    return 0;
}