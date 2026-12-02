// P5726 【深基4.习9】打分
// n 个评委，去掉一个最高分和一个最低分，剩下的求平均，保留 2 位
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n; scanf("%d", &n);
    int mx = -1, mn = 1000, sum = 0;
    for (int i = 0; i < n; i++){
        int x; scanf("%d", &x);
        sum += x;
        mx = max(mx, x);
        mn = min(mn, x);
    }
    // 去掉一个最大、一个最小
    double ans = (double)(sum - mx - mn) / (n - 2);
    printf("%.2f\n", ans);
    return 0;
}