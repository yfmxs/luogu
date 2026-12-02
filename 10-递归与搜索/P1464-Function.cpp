// P1464 Function
// 递归 + 记忆化：同样的 (a,b,c) 不要算第二遍
// 三个分支照题面写即可，关键是 memo 数组
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll memo[25][25][25];
bool done[25][25][25];

ll w(ll a, ll b, ll c){
    if (a <= 0 || b <= 0 || c <= 0) return 1;
    if (a > 20 || b > 20 || c > 20) return w(20, 20, 20);
    if (done[a][b][c]) return memo[a][b][c];       // 算过了直接用

    ll r;
    if (a < b && b < c) r = w(a, b, c-1) + w(a, b-1, c-1) - w(a, b-1, c);
    else                r = w(a-1, b, c) + w(a-1, b-1, c) + w(a-1, b, c-1) - w(a-1, b-1, c-1);

    done[a][b][c] = true;
    memo[a][b][c] = r;
    return r;
}

int main(){
    ll a, b, c;
    while (scanf("%lld %lld %lld", &a, &b, &c) == 3){
        if (a == -1 && b == -1 && c == -1) break;
        printf("w(%lld, %lld, %lld) = %lld\n", a, b, c, w(a, b, c));
    }
    return 0;
}