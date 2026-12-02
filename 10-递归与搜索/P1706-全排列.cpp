// P1706 全排列问题
// 输出 1..n 的所有全排列，按字典序
// 用 next_permutation 最省事
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n; scanf("%d", &n);
    int a[15];
    for (int i = 1; i <= n; i++) a[i] = i;
    do {
        for (int i = 1; i <= n; i++) printf("%5d", a[i]);
        printf("\n");
    } while (next_permutation(a + 1, a + n + 1));
    return 0;
}