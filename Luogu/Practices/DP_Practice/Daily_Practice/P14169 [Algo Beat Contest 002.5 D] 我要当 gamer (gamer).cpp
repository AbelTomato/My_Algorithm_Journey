#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int c;
int n,m,x,t;
const int maxn=310;
int a[maxn][maxn];
int sum[maxn][maxn];
int dp[2][maxn][maxn];

void solve()
{
	int ans=0;
	cin>>n>>m>>x>>t;
	for(int i=0;i<=1;i++)
	{
		for(int j=1;j<=n;j++)
		{
			for(int k=0;k<=t;k++)
			{
				dp[i][j][k]=0;
			}
		}
	}
	
	for(int i=1;i<=m;i++)
	{
		for(int j=1;j<=n;j++)
		{
			cin>>a[i][j];
			sum[i][j]=sum[i][j-1]+a[i][j];
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		int l=max(1,i-x);
		int r=min(n,i+x);
		
		dp[0][i][0]=sum[1][r]-sum[1][l-1];
		ans=max(ans,dp[0][i][0]);
	}
	
	for(int i=2;i<=m;i++)
	{
		for(int j=1;j<=n;j++)
		{
			for(int p=0;p<=t;p++)
			{
				dp[1][j][p]=-1e9;
				int l=max(1,j-x);
				int r=min(n,j+x);
				int s=sum[i][r]-sum[i][l-1];
				
				if(p<=t)
				{
					dp[1][j][p]=max(dp[1][j][p],dp[0][j][p]+s);
				}
				
				for(int k=1;k<=n;k++)
				{
					int cost=abs(j-k);
					if(cost<=p)
					{
						dp[1][j][p]=max(dp[1][j][p],dp[0][k][p-cost]+s);
					}
				}
				
				ans=max(ans,dp[1][j][p]);
			}
		}
		
		for(int j=1;j<=n;j++)
		{
			for(int p=0;p<=t;p++)
			{
				dp[0][j][p]=dp[1][j][p];
			}
		}
	}
	
	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>c;
	while(c--)
	{
		solve();
	}
	
	return 0;
}
