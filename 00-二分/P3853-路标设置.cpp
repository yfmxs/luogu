// P3853 [TJOI2007] 路标设置
// 二分"最大相邻间距" d：d 越小，要新增的路标越多（单调）
// 找最大的 d 使得 新增路标数 <= k
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 100005;
int L, n, k;
int a[MAXN];

bool check(int d){
    long long add = 0;
    for (int i = 2; i <= n; i++){
        int gap = a[i] - a[i-1];
        if (gap > d) add += (gap - 1) / d;       // 这一段要插几个
    }
    return add <= k;
}

int main(){
    scanf("%d %d %d", &L, &n, &k);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);

    int lo = 1, hi = L;
    while (lo < hi){
        int mid = lo + (hi - lo) / 2;            // 求最小可行，下取整
        if (check(mid)) hi = mid;
        else            lo = mid + 1;
    }
    printf("%d\n", lo);
    return 0;
}