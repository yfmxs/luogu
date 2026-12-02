// P1616 疯狂的采药
// 完全背包：每种药可以无限采
// 关键：容量【正序】枚举
#include<bits/stdc++.h>
using namespace std;
const int MAXT = 10000005;
long long f[MAXT];
int main(){
    int T, n; scanf("%d %d", &T, &n);
    for (int i = 1; i <= n; i++){
        int t; long long v; scanf("%d %lld", &t, &v);
        for (int j = t; j <= T; j++)              // 正序！
            f[j] = max(f[j], f[j - t] + v);
    }
    printf("%lld\n", f[T]);
    return 0;
}