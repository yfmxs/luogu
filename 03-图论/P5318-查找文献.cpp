/* P5318 查找文献 —— AC
 * 思路：邻接表建图 + 每个点的邻居排序 + DFS/BFS 各跑一次
 * 坑：N 要 100005；vis 清两次；BFS 入队即标记
 */
#include<bits/stdc++.h>
using namespace std;
int vis[100005];
vector<int>g[100005];

void dfs(int u)
{
    vis[u]=1;
    cout<<u<<" ";
    for(auto v:g[u]){
        if(!vis[v])dfs(v);
    }
}
void bfs(int s)
{
    queue<int>q;
    q.push(s);
    vis[s]=1;
    while(!q.empty()){
        int u=q.front();
        q.pop();
        cout<<u<<" ";
        for(auto v:g[u]){
            if(!vis[v]){vis[v]=1;q.push(v);}
        }
    }
}
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int x,y;
        cin>>x>>y;
        g[x].push_back(y);
    }
    for(int i=1;i<=n;i++)
    sort(g[i].begin(),g[i].end());
    memset(vis,0,sizeof(vis));
    dfs(1);
    cout<<"\n";
    memset(vis,0,sizeof(vis));
    bfs(1);
    cout<<"\n";
    return 0;
}
