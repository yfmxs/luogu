// P3383 【模板】线性筛素数
// 每个合数只被它最小的质因子筛掉一次，所以是 O(n)
// 对比埃氏筛 O(n log log n)
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 100000005;

bool notPrime[MAXN];
int primes[6000005];
int cnt = 0;

int main(){
    int n, q; scanf("%d %d", &n, &q);

    notPrime[1] = true;
    for (int i = 2; i <= n; i++){
        if (!notPrime[i]) primes[++cnt] = i;
        for (int j = 1; j <= cnt && i * primes[j] <= n; j++){
            notPrime[i * primes[j]] = true;
            if (i % primes[j] == 0) break;        // 关键：保证每个数只被最小质因子筛
        }
    }

    while (q--){
        int k; scanf("%d", &k);
        printf("%d\n", primes[k]);
    }
    return 0;
}