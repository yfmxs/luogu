// P1223 排队接水
// n 个人排队，第 i 人接水要 T_i 分钟，求让"平均等待时间"最小的顺序
//
// 核心：等待时间 = 前面所有人的接水时间之和（不含自己的）
//       总等待 = T1*(n-1) + T2*(n-2) + ... + Tn*0
//       系数递减 -> 让小的 T 配大的系数 -> 升序排序
// 这就是"短作业优先"（SJF）
//
// 三个坑：
//   ① 输出原始编号，不是排序后的位置
//   ② 时间相同时，编号小的在前
//   ③ 总等待时间用 long long（n=1000, T=1e6 时约 5e11）
#include<bits/stdc++.h>
using namespace std;

struct P{ int t, id; } a[1005];

bool cmp(const P& x, const P& y){
    if (x.t != y.t) return x.t < y.t;    // 短的人先上
    return x.id < y.id;                  // 时间相同，编号小的在前
}

int main(){
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        scanf("%d", &a[i].t);
        a[i].id = i;                      // 记住原始编号
    }

    sort(a + 1, a + n + 1, cmp);

    long long ans = 0, pre = 0;
    for (int i = 1; i <= n; i++){
        ans += pre;                       // 第 i 个人等的时间 = 前面所有人接水时间之和
        pre += a[i].t;                    // 再把自己接水的时间加进去
    }

    for (int i = 1; i <= n; i++) printf("%d ", a[i].id);
    printf("\n%.2f\n", (double)ans / n);
    return 0;
}