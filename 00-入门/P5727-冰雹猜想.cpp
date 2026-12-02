// P5727 【深基5.例3】冰雹猜想
// n 偶数变 n/2，奇数变 3n+1，直到 1
// 输出要【倒序】—— 所以先存进数组再倒着输出
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n; scanf("%d", &n);
    int a[1005], cnt = 0;
    a[cnt++] = n;
    while (n != 1){
        if (n % 2 == 0) n /= 2;
        else            n = 3 * n + 1;
        a[cnt++] = n;
    }
    for (int i = cnt - 1; i >= 0; i--) printf("%d ", a[i]);
    printf("\n");
    return 0;
}