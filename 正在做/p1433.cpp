#include<bits/stdc++.h>
using namespace std;
int n;
double x[20],y[20],d[20][20],f[1<<15][15];
double dist(int i,int j){
    double dx=x[i]-x[j],dy=y[i]-y[j];
    return sqrt(dx*dx+dy*dy);
}
int main()
{
    cin>>n;
    for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
    for(int i=0;i<=n;i++)
    for(int j=0;j<=n;j++)
    d[i][j]=dist(i,j);
for(int mask=0;mask<(1<<n);mask++)
for(int i=0;i<n;i++)
f[mask][i]=1e18;
for(int i=0;i<n;i++)
f[1<<i][i]=d[0][i+1];
for(int mask=0;mask<(1<<n);mask++)
for(int i=0;i<n;i++){
    if(f[mask][i]>1e17)continue;
    for(int j=0;j<n;j++){
        if(mask&(1<<j))continue;
        int nm=mask|(1<<j);
        f[nm][j]=min(f[nm][j],f[mask][i]+d[i+1][j+1]);
    }
}
double ans=1e18;
int full=(1<<n)-1;
for(int i=0;i<n;i++)ans=min(ans,f[full][i]);
printf("%.2f\n",ans);
return 0;
}