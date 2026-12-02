// P1886 【模板】单调队列 / 滑动窗口
// 和单调栈的区别：窗口会滑动，所以队首可能"过期"，要主动踢
// 两个踢：
//   踢队尾：你比我大（小）还比我老 -> 你永远没戏
//   踢队首：位置 < i-k+1，已经滑出窗口
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1000005;

int n, k;
int a[MAXN], q[MAXN];

int main(){
    ios::sync_with_stdio(false); cin.tie(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++) cin >> a[i];

    // 最小值：队列从队首到队尾递增
    int head = 1, tail = 0;
    for (int i = 1; i <= n; i++){
        while (head <= tail && a[q[tail]] >= a[i]) tail--;
        q[++tail] = i;
        if (q[head] < i - k + 1) head++;
        if (i >= k) cout << a[q[head]] << " ";
    }
    cout << "\n";

    // 最大值：只有比较符号从 >= 变成 <=
    head = 1; tail = 0;
    for (int i = 1; i <= n; i++){
        while (head <= tail && a[q[tail]] <= a[i]) tail--;
        q[++tail] = i;
        if (q[head] < i - k + 1) head++;
        if (i >= k) cout << a[q[head]] << " ";
    }
    cout << "\n";
    return 0;
}