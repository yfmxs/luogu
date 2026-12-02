// P1226 【模板】快速幂
// 求 a^b mod p
// 三个易错点：
//   ① ans 初值必须是 1 % p，不是 a
//   ② a 要先 mod p
//   ③ 乘法要开 long long
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll qpow(ll a, ll b, ll p){
    ll ans = 1 % p;                  // 初值 1，但 p=1 时是 0
    a %= p;
    while (b){
        if (b & 1) ans = ans * a % p;
        a = a * a % p;
        b >>= 1;
    }
    return ans;
}

int main(){
    ll a, b, p; scanf("%lld %lld %lld", &a, &b, &p);
    printf("%lld^%lld mod %lld=%lld\n", a, b, p, qpow(a, b, p));
    return 0;
}