// P4995 跳跳！
// n 块石头高度 h_i（互不相同），地面高度 0
// 每块石头跳一次，不能跳回地面，求消耗体力的最大值
// 消耗：地面->i 是 h_i^2；i->j 是 (h_i-h_j)^2
//
// 贪心：要最大化平方和，就要制造大差值 -> 在最高和最低之间来回横跳
//   ① 第一步：地面 -> 最高的（h^2 直接最大）
//   ② 之后：从剩下的里交替取最低、最高
//
// 两个易错点：
//   ① 用 a[n] 之后，剩下的范围是 a[1..n-1] -> r = n-1（不是 n-2）
//   ② 取的时候要用 a[l] / a[r]，不能写死 a[1]
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a[305];

int main(){
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    sort(a + 1, a + n + 1);

    ll ans = a[n] * a[n];                 // 地面 -> 最高的那块
    ll last = a[n];
    int l = 1, r = n - 1;                 // 剩下的范围是 a[1..n-1]
    bool takeSmall = true;

    while (l <= r){
        if (takeSmall){
            ans += (last - a[l]) * (last - a[l]);
            last = a[l]; l++;
        } else {
            ans += (last - a[r]) * (last - a[r]);
            last = a[r]; r--;
        }
        takeSmall = !takeSmall;            // 每轮翻转
    }

    printf("%lld\n", ans);
    return 0;
}