// P3811 【模板】模意义下的乘法逆元
// 线性递推：inv[i] = (p - p/i) * inv[p%i] % p
// 为什么能递推：p%i < i，所以 inv[p%i] 前面已经算过了
// 注意：乘法要 1LL，否则 (p-p/i)*inv[p%i] 超 int
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 3000005;

int n, p;
int inv[MAXN];

int main(){
    ios::sync_with_stdio(false); cin.tie(0);
    cin >> n >> p;

    inv[1] = 1;                                  // 1 的逆元是 1
    for (int i = 2; i <= n; i++)
        inv[i] = 1LL * (p - p / i) * inv[p % i] % p;

    for (int i = 1; i <= n; i++) cout << inv[i] << "\n";
    return 0;
}