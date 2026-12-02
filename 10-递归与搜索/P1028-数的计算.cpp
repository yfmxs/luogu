// P1028 [NOIP2001 普及组] 数的计算
// f[i] = 1 + f[1] + f[2] + ... + f[i/2]
// 意思是：i 本身算一种，然后在左边接上任意一个 <= i/2 的数
#include<bits/stdc++.h>
using namespace std;
int f[1005];
int main(){
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        f[i] = 1;                          // 只有 i 自己
        for (int j = 1; j <= i / 2; j++)
            f[i] += f[j];                  // 左边接一个 j
    }
    printf("%d\n", f[n]);
    return 0;
}