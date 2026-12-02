// P8218 【深进1.例1】求区间和
// 一维前缀和模板
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 100005;
long long s[MAXN];
int main(){
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++){ int x; scanf("%d", &x); s[i] = s[i-1] + x; }

    int m; scanf("%d", &m);
    while (m--){
        int l, r; scanf("%d %d", &l, &r);
        printf("%lld\n", s[r] - s[l-1]);
    }
    return 0;
}