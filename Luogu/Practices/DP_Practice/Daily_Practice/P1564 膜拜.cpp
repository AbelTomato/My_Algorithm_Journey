#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=2510;
int dp[maxn];
int a[maxn];
int sum1[maxn],sum2[maxn];

bool check(int i,int j)
{
	int cnt1=sum1[j]-sum1[i-1];
	int cnt2=sum2[j]-sum2[i-1];
	if(cnt1==0||cnt2==0||abs(cnt1-cnt2)<=m)
	{
		return true;
	}
	else
	{
		return false;
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	memset(dp,0x3f,sizeof(dp));
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(a[i]==1)
		{
			sum1[i]=sum1[i-1]+1;
			sum2[i]=sum2[i-1];
		}
		else
		{
			sum2[i]=sum2[i-1]+1;
			sum1[i]=sum1[i-1];
		}
	}
	
	dp[0]=0;
	
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=i;j++)
		{
			if(check(j+1,i))
			{
				dp[i]=min(dp[i],dp[j]+1);
			}
		}
	}
	
	cout<<dp[n];
	return 0;
}
