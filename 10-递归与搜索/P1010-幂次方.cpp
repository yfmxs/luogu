// P1010 [NOIP1998 普及组] 幂次方
// 把 n 拆成 2 的幂的和，指数也要递归拆
// 例：137 = 2^7 + 2^3 + 2^0
//      7 = 2^2 + 2^1 + 2^0
//      3 = 2^1 + 2^0
// 结果：2(2(2)+2+2(0))+2(2+2(0))+2(0)
//
// 两个函数分工：
//   pow2(e)  输出 "2 的 e 次方" 这个整体的写法
//   rep(n)   把 n 本身拆成若干个 2 的幂相加
#include<bits/stdc++.h>
using namespace std;

void rep(int n);        // 前置声明

// 输出 2^e 的表示
void pow2(int e){
    if (e == 0){ printf("2(0)"); return; }   // 2^0 -> 2(0)
    if (e == 1){ printf("2");    return; }   // 2^1 -> 2
    printf("2(");                            // 其余：2( 指数拆开 )
    rep(e);
    printf(")");
}

// 把 n 拆成若干个 2 的幂之和
void rep(int n){
    bool first = true;
    for (int i = 14; i >= 0; i--){           // 从高位到低位
        if ((n >> i) & 1){
            if (!first) printf("+");
            first = false;
            pow2(i);
        }
    }
}

int main(){
    int n; scanf("%d", &n);
    rep(n);
    printf("\n");
    return 0;
}