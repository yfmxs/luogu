// P1182 数列分段 Section II
// 二分"最大段和" limit：limit 越小，段数越多（单调）
// 找最小的 limit 使得 段数 <= m
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 100005;
int n, m;
int a[MAXN];

bool check(long long limit){
    int cnt = 1; long long sum = 0;
    for (int i = 1; i <= n; i++){
        if (a[i] > limit) return false;          // 单个数就超了
        if (sum + a[i] > limit){ cnt++; sum = a[i]; }
        else sum += a[i];
    }
    return cnt <= m;
}

int main(){
    scanf("%d %d", &n, &m);
    long long lo = 0, hi = 0;
    for (int i = 1; i <= n; i++){ scanf("%d", &a[i]); hi += a[i]; lo = max(lo, (long long)a[i]); }

    while (lo < hi){
        long long mid = lo + (hi - lo) / 2;      // 求最小可行，下取整
        if (check(mid)) hi = mid;
        else            lo = mid + 1;
    }
    printf("%lld\n", lo);
    return 0;
}