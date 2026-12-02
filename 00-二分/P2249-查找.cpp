// P2249 【深基13.例1】查找
// 二分查找：第一个 >= x 的位置，没有输出 -1
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1000005;
int a[MAXN];
int main(){
    int n, m; scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    while (m--){
        int x; scanf("%d", &x);
        int p = lower_bound(a + 1, a + n + 1, x) - a;   // 第一个 >= x
        if (p > n) printf("-1 ");
        else       printf("%d ", p);
    }
    printf("\n");
    return 0;
}