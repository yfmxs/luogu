// P1605 迷宫
// n*m 迷宫，T 个障碍，问从起点到终点的路径条数
// DFS + 回溯（走过的格子要标记，返回时要撤销）
#include<bits/stdc++.h>
using namespace std;
int n, m, t;
int sx, sy, ex, ey;
bool blocked[10][10], vis[10][10];
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};
long long ans = 0;

void dfs(int x, int y){
    if (x == ex && y == ey){ ans++; return; }
    for (int k = 0; k < 4; k++){
        int nx = x + dx[k], ny = y + dy[k];
        if (nx < 1 || nx > n || ny < 1 || ny > m) continue;
        if (blocked[nx][ny] || vis[nx][ny]) continue;
        vis[nx][ny] = true;              // 标记
        dfs(nx, ny);
        vis[nx][ny] = false;             // 回溯：撤销标记
    }
}

int main(){
    scanf("%d %d %d", &n, &m, &t);
    scanf("%d %d %d %d", &sx, &sy, &ex, &ey);
    for (int i = 0; i < t; i++){
        int x, y; scanf("%d %d", &x, &y);
        blocked[x][y] = true;
    }
    vis[sx][sy] = true;
    dfs(sx, sy);
    printf("%lld\n", ans);
    return 0;
}