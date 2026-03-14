#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n;
const int maxn=110;
const int INF=INT_MAX;
const int mod=998244353;
int a[maxn],b[maxn];
int ans;
int dp[maxn][2];

void dfs(int idx)
{
	if(idx==n+1)
	{
		bool flag=true;
		for(int i=1;i<n;i++)
		{
			if(a[i+1]<a[i]||b[i+1]<b[i])
			{
				flag=false;
				break;
			}
		}
		
		if(flag)
		{
			ans=(ans+1)%mod;
		}
		return;
	}
	
	bool flag=true;
	for(int i=1;i<idx;i++)
	{
		if(a[i+1]<a[i]||b[i+1]<b[i])
		{
			flag=false;
			break;
		}
	}
	if(flag)
	{
		dfs(idx+1);
	}
	
	swap(a[idx],b[idx]);
	flag=true;
	for(int i=1;i<idx;i++)
	{
		if(a[i+1]<a[i]||b[i+1]<b[i])
		{
			flag=false;
			break;
		}
	}
	if(flag)
	{
		dfs(idx+1);
		swap(a[idx],b[idx]);
	}
}

void solve()
{
	memset(dp,0,sizeof(dp));
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i];
	}
	
	dp[1][0]=dp[1][1]=1;
	for(int i=2;i<=n;i++)
	{
		if(a[i]>=a[i-1]&&b[i]>=b[i-1])
		{
			dp[i][0]=(dp[i][0]+dp[i-1][0])%mod;
			dp[i][1]=(dp[i][1]+dp[i-1][1])%mod;
		}
		if(a[i]>=b[i-1]&&b[i]>=a[i-1])
		{
			dp[i][0]=(dp[i][0]+dp[i-1][1])%mod;
			dp[i][1]=(dp[i][1]+dp[i-1][0])%mod;
		}
	}
	
	cout<<(dp[n][0]+dp[n][1])%mod<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
