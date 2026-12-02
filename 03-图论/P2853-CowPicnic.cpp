/* P2853 Cow Picnic S —— AC
 * 思路：K 只奶牛各跑一次 DFS，"投票"，cntv[u] 记有几只奶牛能到 u
 * 满票（cntv[u] == k）的牧场就是答案
 * 坑：每轮清 vis（不是 cow）；从 cow[i] 出发，不是 i
 */
#include<bits/stdc++.h>
using namespace std;
vector<int>g[1005];
int k,n,m,vis[1005],cow[105],cntv[1005];
void dfs(int u)
{
    vis[u]=1;
    cntv[u]++;
    for(auto x:g[u]){if(!vis[x])dfs(x);
    }
}
int main()
{
    cin>>k>>n>>m;
    for(int i=1;i<=k;i++)cin>>cow[i];
    for(int i=1;i<=m;i++){
        int a,b;
        cin>>a>>b;
        g[a].push_back(b);
    }
    for(int i=1;i<=k;i++)
    {
            memset(vis,0,sizeof(vis));
            dfs(cow[i]);
    }int ans=0;
    for(int i=1;i<=n;i++){
        if(cntv[i]==k)ans++;
    }
    cout<<ans<<endl;

    return 0;
}
