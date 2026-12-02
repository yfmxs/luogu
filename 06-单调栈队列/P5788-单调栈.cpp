// P5788 【模板】单调栈
// 求每个位置右边第一个更大的数的下标
// 栈里存【下标】，从栈底到栈顶对应的值单调递减
// 新元素 a[i] 能弹掉栈顶那些比它小的 —— 那些位置的答案就是 i
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 3000005;

int n;
int a[MAXN], ans[MAXN], st[MAXN];

int main(){
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);

    int top = 0;
    for (int i = 1; i <= n; i++){
        while (top > 0 && a[st[top]] < a[i]){    // 严格小于：相等不弹
            ans[st[top]] = i;
            top--;
        }
        st[++top] = i;
    }

    for (int i = 1; i <= n; i++) printf("%d ", ans[i]);
    printf("\n");
    return 0;
}