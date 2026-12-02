// P3368 【模板】树状数组 2
// 区间加 + 单点查询
// 树里存的是差分 d[i]，所以 sum(x) 直接就是 a[x]
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 500005;

int n, m;
long long c[MAXN];

int lowbit(int x){ return x & (-x); }
void add(int x, long long k){ for (; x <= n; x += lowbit(x)) c[x] += k; }
long long sum(int x){ long long r = 0; for (; x > 0; x -= lowbit(x)) r += c[x]; return r; }

int main(){
    scanf("%d %d", &n, &m);

    long long prev = 0, v;
    for (int i = 1; i <= n; i++){
        scanf("%lld", &v);
        add(i, v - prev);              // 存差分
        prev = v;
    }

    while (m--){
        int op; scanf("%d", &op);
        if (op == 1){
            int x, y; long long k;
            scanf("%d %d %lld", &x, &y, &k);
            add(x, k);                              // 差分只改两个位置
            if (y + 1 <= n) add(y + 1, -k);
        } else {
            int x; scanf("%d", &x);
            printf("%lld\n", sum(x));               // sum(x) 就是 a[x]
        }
    }
    return 0;
}