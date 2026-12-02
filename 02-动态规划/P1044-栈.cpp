// P1044 [NOIP2003 普及组] 栈
// 出栈序列的种类数 = 卡特兰数
// 递推：f[0]=1, f[i] = sum(f[j] * f[i-1-j]) for j=0..i-1
// 含义：第 1 个出栈的元素是第 j+1 个入栈的，
//       它前面 j 个在它之前出栈，后面 i-1-j 个在它之后出栈
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll f[25];
int main(){
    int n; scanf("%d", &n);
    f[0] = 1;
    for (int i = 1; i <= n; i++)
        for (int j = 0; j < i; j++)
            f[i] += f[j] * f[i-1-j];
    printf("%lld\n", f[n]);
    return 0;
}