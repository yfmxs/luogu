// P8662 [蓝桥杯 2018 省 AB] 全球变暖
// 网格 BFS/DFS：统计有多少岛屿会被完全淹没
// 思路：先数岛屿总数，再数"有高地"的岛屿数，差就是被淹没的
#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1005;
int n;
char g[MAXN][MAXN];
bool vis[MAXN][MAXN];
int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

int main(){
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) scanf("%s", g[i] + 1);

    int total = 0, safe = 0;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++){
            if (g[i][j] != '#' || vis[i][j]) continue;
            total++;
            bool hasHigh = false;

            // BFS
            queue<pair<int,int>> q;
            q.push({i, j}); vis[i][j] = true;
            while (!q.empty()){
                auto [x, y] = q.front(); q.pop();

                // 判断这个格子四周是否都是陆地（是的话它是"高地"，不会被淹）
                bool allLand = true;
                for (int k = 0; k < 4; k++){
                    int nx = x + dx[k], ny = y + dy[k];
                    if (nx < 1 || nx > n || ny < 1 || ny > n || g[nx][ny] != '#') allLand = false;
                }
                if (allLand) hasHigh = true;

                for (int k = 0; k < 4; k++){
                    int nx = x + dx[k], ny = y + dy[k];
                    if (nx < 1 || nx > n || ny < 1 || ny > n) continue;
                    if (g[nx][ny] == '#' && !vis[nx][ny]){
                        vis[nx][ny] = true;
                        q.push({nx, ny});
                    }
                }
            }
            if (hasHigh) safe++;
        }

    printf("%d\n", total - safe);
    return 0;
}