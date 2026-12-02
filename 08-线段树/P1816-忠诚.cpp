// P1816 忠诚
// 区间最小值（无修改）
// 线段树只需改一个符号：s[p] = min(...) 而不是 +
// 注意：没有区间加，所以【不需要 tag 和 pushdown】
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 100005;
const int INF = 0x3f3f3f3f;          // 1.06e9，两个相加不溢出

int m, n;
int a[MAXN], s[4 * MAXN];

void build(int p, int l, int r){
    if (l == r){ s[p] = a[l]; return; }
    int mid = (l + r) / 2;
    build(2*p, l, mid);
    build(2*p+1, mid+1, r);
    s[p] = min(s[2*p], s[2*p+1]);
}

int query(int p, int l, int r, int ql, int qr){
    if (ql <= l && r <= qr) return s[p];
    int mid = (l + r) / 2;
    int res = INF;
    if (ql <= mid) res = min(res, query(2*p, l, mid, ql, qr));
    if (qr >  mid) res = min(res, query(2*p+1, mid+1, r, ql, qr));
    return res;
}

int main(){
    scanf("%d %d", &m, &n);          // 注意：第一行是 账目数 m, 问题数 n
    for (int i = 1; i <= m; i++) scanf("%d", &a[i]);
    build(1, 1, m);

    for (int i = 1; i <= n; i++){
        int x, y; scanf("%d %d", &x, &y);
        printf("%d ", query(1, 1, m, x, y));
    }
    printf("\n");
    return 0;
}