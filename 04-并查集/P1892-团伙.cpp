// P1892 [BOI2003] 团伙
// 种类并查集（反集）：给每个人开两个槽
//   槽 i       = i 属于哪个团伙
//   槽 i + n   = i 的敌人们属于哪个集合
// 敌人的敌人自动成为朋友：因为都并进同一个"敌人槽"
#include<bits/stdc++.h>
using namespace std;
const int N = 2005;

int fa[N];

int find(int x){
    if (fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}

int main(){
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= 2 * n; i++) fa[i] = i;

    for (int k = 1; k <= m; k++){
        char opt; int p, q;
        cin >> opt >> p >> q;

        if (opt == 'F'){
            fa[find(p)] = find(q);
        } else {
            fa[find(p + n)] = find(q);   // q 是 p 的敌人
            fa[find(q + n)] = find(p);   // p 是 q 的敌人
        }
    }

    int ans = 0;
    for (int i = 1; i <= n; i++)
        if (find(i) == i) ans++;         // 数根 = 数团伙
    cout << ans << "\n";
    return 0;
}