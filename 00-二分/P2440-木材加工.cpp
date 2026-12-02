// P2440 木材加工
// 二分每段长度 L：L 越小，能切出的段数越多（单调）
// 找最大的 L 使得 sum(a[i]/L) >= k
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 100005;
int n, k;
int a[MAXN];

bool check(int L){
    long long cnt = 0;
    for (int i = 1; i <= n; i++) cnt += a[i] / L;
    return cnt >= k;
}

int main(){
    scanf("%d %d", &n, &k);
    int hi = 0;
    for (int i = 1; i <= n; i++){ scanf("%d", &a[i]); hi = max(hi, a[i]); }

    int lo = 1;
    if (!check(1)){ printf("0\n"); return 0; }   // 连 1 都切不出
    while (lo < hi){
        int mid = lo + (hi - lo + 1) / 2;
        if (check(mid)) lo = mid;
        else            hi = mid - 1;
    }
    printf("%d\n", lo);
    return 0;
}