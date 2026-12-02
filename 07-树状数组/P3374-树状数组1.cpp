// P3374 【模板】树状数组 1
// 单点修改 + 区间和查询
// c[i] 管 [i-lowbit(i)+1, i]
//   修改：x 往上跳  x += lowbit(x)
//   查询：x 往下跳  x -= lowbit(x)
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 500005;

int n, m;
long long c[MAXN];

int lowbit(int x){ return x & (-x); }

void add(int x, long long k){
    for (; x <= n; x += lowbit(x)) c[x] += k;
}
long long sum(int x){
    long long r = 0;
    for (; x > 0; x -= lowbit(x)) r += c[x];
    return r;
}

int main(){
    scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++){ long long v; scanf("%lld", &v); add(i, v); }

    while (m--){
        int op; scanf("%d", &op);
        if (op == 1){
            int x; long long k; scanf("%d %lld", &x, &k);
            add(x, k);
        } else {
            int x, y; scanf("%d %d", &x, &y);
            printf("%lld\n", sum(y) - sum(x - 1));
        }
    }
    return 0;
}