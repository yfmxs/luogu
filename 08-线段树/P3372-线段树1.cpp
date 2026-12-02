// P3372 【模板】线段树 1
// 区间加 + 区间和（懒标记）
// 三个易错点：
//   ① pushdown 里左右儿子的长度不同：(mid-l+1) 和 (r-mid)
//   ② tag 要 += 不能 =
//   ③ tag[p] = 0 不能忘
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 100005;

int n, m;
long long a[MAXN];
long long s[4 * MAXN], tag[4 * MAXN];

void build(int p, int l, int r){
    if (l == r){ s[p] = a[l]; return; }
    int mid = (l + r) / 2;
    build(2*p, l, mid);
    build(2*p+1, mid+1, r);
    s[p] = s[2*p] + s[2*p+1];
}

void pushdown(int p, int l, int r){
    if (tag[p] == 0) return;
    int mid = (l + r) / 2;
    s[2*p]     += tag[p] * (mid - l + 1);
    s[2*p+1]   += tag[p] * (r - mid);
    tag[2*p]   += tag[p];
    tag[2*p+1] += tag[p];
    tag[p] = 0;
}

void update(int p, int l, int r, int ql, int qr, long long val){
    if (ql <= l && r <= qr){
        s[p]   += val * (r - l + 1);
        tag[p] += val;
        return;
    }
    pushdown(p, l, r);
    int mid = (l + r) / 2;
    if (ql <= mid) update(2*p, l, mid, ql, qr, val);
    if (qr >  mid) update(2*p+1, mid+1, r, ql, qr, val);
    s[p] = s[2*p] + s[2*p+1];
}

long long query(int p, int l, int r, int ql, int qr){
    if (ql <= l && r <= qr) return s[p];
    pushdown(p, l, r);
    int mid = (l + r) / 2;
    long long res = 0;
    if (ql <= mid) res += query(2*p, l, mid, ql, qr);
    if (qr >  mid) res += query(2*p+1, mid+1, r, ql, qr);
    return res;
}

int main(){
    scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    build(1, 1, n);

    while (m--){
        int op; scanf("%d", &op);
        if (op == 1){
            int x, y; long long k;
            scanf("%d %d %lld", &x, &y, &k);
            update(1, 1, n, x, y, k);
        } else {
            int x, y; scanf("%d %d", &x, &y);
            printf("%lld\n", query(1, 1, n, x, y));
        }
    }
    return 0;
}