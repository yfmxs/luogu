// P1029 [NOIP2001 普及组] 最大公约数和最小公倍数问题
// 已知 gcd(P,Q)=x, lcm(P,Q)=y，问有多少对 (P,Q)
// 关键：P*Q = x*y，所以枚举 P，判断 Q = x*y/P 是否合法
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(ll a, ll b){ return b ? gcd(b, a % b) : a; }

int main(){
    ll x, y; scanf("%lld %lld", &x, &y);
    if (y % x){ printf("0\n"); return 0; }       // 不可能

    ll n = y / x;                                 // 约掉之后
    ll ans = 0;
    for (ll i = 1; i * i <= n; i++){
        if (n % i) continue;
        ll j = n / i;
        if (gcd(i, j) == 1) ans += (i == j ? 1 : 2);   // 互质才算
    }
    printf("%lld\n", ans);
    return 0;
}