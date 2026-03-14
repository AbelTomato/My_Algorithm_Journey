#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,k;
ll ans;
bool flag;
ll dp[1000010];
ll f[1000010];
ll dfs(int nowfl)
{
	if(nowfl==0)
	{
		return 1;
	}
	if(f[nowfl])
	{
		return f[nowfl];
	}
	ll p=0;
	for(int i=1;i<=k;i++)
	{
		if(nowfl-i>=0)
		{
			p=(p+dfs(nowfl-i))%100003;
		}
	}
	f[nowfl]=p;
	return p;
}
int main()
{
	cin>>n>>k;
	f[0]=f[1]=1;
	/*
	dp[0]=dp[1]=1;
	for(int i=0;i<=n;i++)
	{
		for(int j=1;j<=k;j++)
		{
			if(i+j<=n)
			{
				dp[i+j]=(dp[i+j]+dp[i])%100003;
			}
		}
	}
	cout<<dp[n]%100003;
	*/
	cout<<dfs(n)%100003;
	return 0;
}

