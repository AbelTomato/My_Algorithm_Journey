#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t,n,m;
const int maxn=110;
const int maxm=1e4+10;
int p[maxn][maxn];
int dp[maxm];
int ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t>>n>>m;
	ans=m;
	for(int i=1;i<=t;i++)
	{
		for(int j=1;j<=n;j++)
		{
			cin>>p[i][j];
		}
	}
	
	for(int i=1;i<t;i++)
	{
		memset(dp,0,sizeof(dp));
		for(int j=1;j<=n;j++)
		{
			for(int k=p[i][j];k<=ans;k++)
			{
				dp[k]=max(dp[k],dp[k-p[i][j]]+p[i+1][j]-p[i][j]);
			}
		}
		
		ans+=dp[ans];
	}
	
	cout<<ans;
	
	return 0;
}
