// P2367 语文成绩
// 一维差分模板：多次区间加，最后统一输出
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5000005;
int d[MAXN];
int main(){
    int n, p; scanf("%d %d", &n, &p);

    int prev = 0;
    for (int i = 1; i <= n; i++){
        int x; scanf("%d", &x);
        d[i] = x - prev;           // 差分
        prev = x;
    }

    while (p--){
        int x, y, z; scanf("%d %d %d", &x, &y, &z);
        d[x] += z;                 // 区间加变两点改
        if (y + 1 <= n) d[y+1] -= z;
    }

    int cur = 0, mn = INT_MAX;
    for (int i = 1; i <= n; i++){
        cur += d[i];               // 前缀和还原
        mn = min(mn, cur);
    }
    printf("%d\n", mn);
    return 0;
}