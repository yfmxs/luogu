/* P1719 最大加权矩形  —— AC
 * 思路：枚举上下边界 O(n^2)，按列压缩成一维，Kadane 求最大子段和 O(n)
 * 坑：ans/best 初值 -1e9（-1e10 会溢出 int）；更新条件是 best > ans
 */
#include<bits/stdc++.h>
using namespace std;
int a[125][125],col[125];
int mx(int a,int b){return (a>b)?a:b;}
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    for(int j=1;j<=n;j++)
    cin>>a[i][j];
    int ans=-1e9;
    for(int i=1;i<=n;i++){
        memset(col,0,sizeof(col));
        for(int b=i;b<=n;b++){
            for(int j=1;j<=n;j++)
            col[j]+=a[b][j];
            int cur=-1e9,best=-1e9;
            for(int j=1;j<=n;j++){
                cur=mx(col[j],cur+col[j]);
                best=mx(best,cur);
            }
            if(best>ans)ans=best;
        }
    }
    cout<<ans<<endl;
    return 0;
}
