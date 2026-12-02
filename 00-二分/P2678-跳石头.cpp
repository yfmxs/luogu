// P2678 [NOIP2015 提高组] 跳石头
// 二分最短跳跃距离 d：d 越大，要移走的石头越多（单调）
// 找最大的 d 使得 需要移走的石头数 <= m
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 50005;
int L, n, m;
int a[MAXN];   // a[0]=0(起点), a[n+1]=L(终点)

bool check(int d){
    int removed = 0, last = 0;      // last = 上一块留下的石头位置
    for (int i = 1; i <= n + 1; i++){
        if (a[i] - last < d) removed++;    // 间距不够，移走
        else last = a[i];
    }
    return removed <= m;
}

int main(){
    scanf("%d %d %d", &L, &n, &m);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    a[n + 1] = L;

    int lo = 1, hi = L;
    while (lo < hi){
        int mid = lo + (hi - lo + 1) / 2;
        if (check(mid)) lo = mid;
        else            hi = mid - 1;
    }
    printf("%d\n", lo);
    return 0;
}