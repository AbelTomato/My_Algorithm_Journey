#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int m,s,t;
int dp[300010][20];
bool flag;
int min_time=1e9;
int max_dis;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>m>>s>>t;
	int cnt=min(t,m/10);
	int res=m-(m/10)*10;
	int dis=60*cnt;
	int rem=t-cnt;
	for(int i=0;i<=rem;i++)
	{
		for(int j=0;j<=13;j++)
		{
			dp[i][j]=-1e9;
		}
	}
	if(rem>=0)
	{
		m=min(res,13);
		dp[0][m]=dis;
	}
	for(int i=1;i<=rem;i++)
	{
		for(int j=0;j<=13;j++)
		{
			if(dp[i-1][j]>=0)
			{
				dp[i][j]=max(dp[i][j],dp[i-1][j]+17);
			}
			int new_j=min(j+4,13);
			if(dp[i-1][j]>=0)
			{
				dp[i][new_j]=max(dp[i][new_j],dp[i-1][j]);
			}
			if(j>=10&&dp[i-1][j]>=0)
			{
				dp[i][j-10]=max(dp[i][j-10],dp[i-1][j]+60);
			}
		}
	}
	for(int i=0;i<=rem;i++)
	{
		for(int j=0;j<=13;j++)
		{
			if(dp[i][j]>=s)
			{
				flag=true;
				min_time=min(min_time,i+cnt);
			}
			max_dis=max(max_dis,dp[i][j]);
		}
	}
//	for(int i=1;i<=t;i++)
//	{
//		for(int j=0;j<=m;j++)
//		{
//			dp[i][j]=max(dp[i][j],dp[i-1][j]+17);
//			if(j>=10)
//			{
//				dp[i][j-10]=max(dp[i][j-10],dp[i-1][j]+60);
//			}
//			dp[i][j+4]=max(dp[i][j+4],dp[i-1][j]);
//		}
//	}
//	for(int i=1;i<=t;i++)
//	{
//		for(int j=0;j<=m;j++)
//		{
//			if(dp[i][j]>=s)
//			{
//				flag=true;
//				min_time=min(min_time,i);
//			}
//			max_dis=max(max_dis,dp[i][j]);
//		}
//	}
	if(flag)
	{
		cout<<"Yes\n";
		cout<<min_time;
	}
	else
	{
		if(dis>=s)
		{
			cout<<"Yes\n";
			cout<<cnt;
		}
		else
		{
			cout<<"No\n";
			cout<<max_dis;
		}
	}
	return 0;
}
