#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int s,n,d;
const int maxd=20;
const int maxs=1e7+10;
int a[maxd],b[maxd];
int ans;
int dp[maxs];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>s>>n>>d;
	ans=s;
	for(int i=1;i<=d;i++)
	{
		cin>>a[i]>>b[i];
	}
	
	for(int i=1;i<=n;i++)
	{
		int m=ans/1000;
		memset(dp,0,sizeof(dp));
		
		for(int j=1;j<=d;j++)
		{
			for(int k=a[j]/1000;k<=m;k++)
			{
				dp[k]=max(dp[k],dp[k-a[j]/1000]+b[j]);
			}
		}
		
		ans+=dp[m];
	}
	
	cout<<ans;
	
	return 0;
}
