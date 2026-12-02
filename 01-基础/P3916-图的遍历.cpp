/* P3916 图的遍历 —— AC
 * 思路：反向建图 + 从 n 到 1 枚举起点，每趟 DFS 把整批点的答案设成起点
 * 关键：正难则反；root 是"车次"，一路传下去不变
 * 坑：判断的是 vis[i] 不是 vis[n]
 */
#include<bits/stdc++.h>
using namespace std;
vector<int>g[100005];
int vis[100005],ans[100005],n,m;
void dfs(int u,int root)
{
    vis[u]=1;
    ans[u]=root;
    for(auto x:g[u]){
        if(!vis[x])dfs(x,root);
    }
}
int main()
{
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int u,v;
        cin>>u>>v;
        g[v].push_back(u);
    }
    for(int i=n;i>=1;i--)
    {
        if(!vis[i])dfs(i,i);
    }
    for(int i=1;i<=n;i++)
        cout<<ans[i]<<" ";
    cout<<"\n";
    return 0;
}
