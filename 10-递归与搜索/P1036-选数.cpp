// P1036 [NOIP2002 普及组] 选数
// 从 n 个数里选 k 个，问有多少种选法的和是素数
// DFS 组合枚举 + 素数判断
#include<bits/stdc++.h>
using namespace std;
int n, k;
int a[25];
long long ans = 0;

bool isPrime(int x){
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0) return false;
    return true;
}

// start = 从第几个数开始选（保证不重复），cnt = 已选几个，sum = 当前和
void dfs(int start, int cnt, int sum){
    if (cnt == k){
        if (isPrime(sum)) ans++;
        return;
    }
    for (int i = start; i <= n; i++)
        dfs(i + 1, cnt + 1, sum + a[i]);
}

int main(){
    scanf("%d %d", &n, &k);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    dfs(1, 0, 0);
    printf("%lld\n", ans);
    return 0;
}