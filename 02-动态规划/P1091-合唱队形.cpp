// P1091 [NOIP2004 提高组] 合唱队形
// 找一个位置 i 当"最高点"，左边递增、右边递减
// 答案 = n - max( LIS_正[i] + LIS_反[i] - 1 )
#include<bits/stdc++.h>
using namespace std;
int n;
int a[105];
int inc[105], dec_[105];      // inc[i]：以 i 结尾的最长上升子序列

int main(){
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);

    // 从左往右：以 i 结尾的 LIS
    for (int i = 1; i <= n; i++){
        inc[i] = 1;
        for (int j = 1; j < i; j++)
            if (a[j] < a[i]) inc[i] = max(inc[i], inc[j] + 1);
    }

    // 从右往左：以 i 开头的 LDS
    for (int i = n; i >= 1; i--){
        dec_[i] = 1;
        for (int j = n; j > i; j--)
            if (a[j] < a[i]) dec_[i] = max(dec_[i], dec_[j] + 1);
    }

    int best = 0;
    for (int i = 1; i <= n; i++)
        best = max(best, inc[i] + dec_[i] - 1);   // i 被算了两次，减 1

    printf("%d\n", n - best);
    return 0;
}