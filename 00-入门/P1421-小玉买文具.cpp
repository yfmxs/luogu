// P1421 小玉买文具
// a 元 b 角，钢笔 1 元 9 角 = 19 角，问最多买几支
// 关键：统一换成【角】再除
#include<bits/stdc++.h>
using namespace std;
int main(){
    int a, b; scanf("%d %d", &a, &b);
    int total = a * 10 + b;        // 全部换成角
    printf("%d\n", total / 19);
    return 0;
}