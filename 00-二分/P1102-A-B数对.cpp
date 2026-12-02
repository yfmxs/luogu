// P1102 A-B 数对
// 统计有多少对 (i,j) 满足 a[i] - a[j] = C
// 排序后，对每个值 x，数它加上 C 之后有多少个
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 200005;
int a[MAXN];
int main(){
    int n; long long c;
    scanf("%d %lld", &n, &c);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    sort(a + 1, a + n + 1);

    long long ans = 0;
    for (int i = 1; i <= n; i++){
        long long target = a[i] + c;
        // 在数组里找 target 出现多少次
        int lo = lower_bound(a + 1, a + n + 1, target) - a;
        int hi = upper_bound(a + 1, a + n + 1, target) - a;
        ans += hi - lo;
    }
    printf("%lld\n", ans);
    return 0;
}