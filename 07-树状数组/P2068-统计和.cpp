// P2068 统计和
// 单点修改 + 区间求和，树状数组模板题
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 100005;

int n, w;
long long c[MAXN];

int lowbit(int x){ return x & (-x); }
void add(int x, long long k){ for (; x <= n; x += lowbit(x)) c[x] += k; }
long long sum(int x){ long long r = 0; for (; x > 0; x -= lowbit(x)) r += c[x]; return r; }

int main(){
    scanf("%d %d", &n, &w);

    while (w--){
        char op[3]; int x, y;
        scanf("%s %d %d", op, &x, &y);
        if (op[0] == 'x') add(x, y);
        else              printf("%lld\n", sum(y) - sum(x - 1));
    }
    return 0;
}