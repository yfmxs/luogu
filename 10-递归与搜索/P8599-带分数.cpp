// P8599 [蓝桥杯 2013 省 B] 带分数
// N = a + b/c，a、b、c 由数字 1~9 各用一次拼成
// 做法：枚举 1~9 的全排列，切成三段，验证
// 关键：A + B/C == N  <=>  A*C + B == N*C   （用乘法避开浮点误差）
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll num(int a[], int l, int r){          // 把 a[l..r] 拼成一个数
    ll s = 0;
    for (int i = l; i <= r; i++) s = s * 10 + a[i];
    return s;
}

int main(){
    ll N; scanf("%lld", &N);

    int a[9];
    for (int i = 0; i < 9; i++) a[i] = i + 1;

    ll ans = 0;
    do {
        for (int i = 0; i < 7; i++){               // A 用 a[0..i]
            ll A = num(a, 0, i);
            if (A >= N) break;                     // A 已经超过 N，后面不用试

            for (int j = i + 1; j < 8; j++){       // B 用 a[i+1..j]，C 用 a[j+1..8]
                ll B = num(a, i + 1, j);
                ll C = num(a, j + 1, 8);
                if (A * C + B == N * C) ans++;
            }
        }
    } while (next_permutation(a, a + 9));

    printf("%lld\n", ans);
    return 0;
}