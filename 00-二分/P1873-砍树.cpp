// P1873 砍树
// 二分锯片高度 h：h 越高，砍下的木头越少（单调）
// 找最大的 h 使得 sum(max(0, a[i]-h)) >= m
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1000005;
int n; long long m;
long long a[MAXN];

bool check(long long h){
    long long sum = 0;
    for (int i = 1; i <= n; i++)
        if (a[i] > h) sum += a[i] - h;
    return sum >= m;
}

int main(){
    scanf("%d %lld", &n, &m);
    long long hi = 0;
    for (int i = 1; i <= n; i++){ scanf("%lld", &a[i]); hi = max(hi, a[i]); }

    long long lo = 0;
    while (lo < hi){
        long long mid = lo + (hi - lo + 1) / 2;   // 求最大可行，上取整
        if (check(mid)) lo = mid;
        else            hi = mid - 1;
    }
    printf("%lld\n", lo);
    return 0;
}