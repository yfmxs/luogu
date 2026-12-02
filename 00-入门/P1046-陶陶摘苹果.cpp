// P1046 [NOIP2005 普及组] 陶陶摘苹果
// 10 个苹果的高度，陶陶手长 + 30cm 凳子，问能摘到几个
#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[10];
    for (int i = 0; i < 10; i++) scanf("%d", &a[i]);
    int h; scanf("%d", &h);
    int reach = h + 30, cnt = 0;
    for (int i = 0; i < 10; i++) if (a[i] <= reach) cnt++;
    printf("%d\n", cnt);
    return 0;
}