// P1551 亲戚
// 并查集：判断两人是否在同一集合
// 关键：合并必须走根 fa[find(i)] = find(j)，不能直接 fa[i] = j
#include<bits/stdc++.h>
using namespace std;
const int N = 5005;
int fa[N];

int find(int x){
    if (fa[x] == x) return x;
    return fa[x] = find(fa[x]);          // 路径压缩
}

int main(){
    int n, m, p;
    cin >> n >> m >> p;
    for (int i = 1; i <= n; i++) fa[i] = i;

    for (int k = 1; k <= m; k++){
        int i, j; cin >> i >> j;
        fa[find(i)] = find(j);           // 让一个根指向另一个根
    }

    for (int k = 1; k <= p; k++){
        int a, b; cin >> a >> b;
        cout << (find(a) == find(b) ? "Yes" : "No") << "\n";
    }
    return 0;
}