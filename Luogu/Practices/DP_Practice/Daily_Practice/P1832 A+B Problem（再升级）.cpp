#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
const int maxn=1010;
bool flag[maxn];
int pri[maxn];
int cnt;
int ans;
int mem[maxn];
ll dp[maxn];
void sieve(int n)
{
	flag[0]=flag[1]=1;
	for(int i=2;i<=n;i++)
	{
		if(!flag[i])
		{
			pri[++cnt]=i;
		}
		for(int j=1;j<=i&&i*pri[j]<=n;j++)
		{
			flag[i*pri[j]]=1;
			if(i%pri[j]==0)
			{
				break;
			}
		}
	}
}
//void dfs(int x)
//{
//	if(x==2||x==3)
//	{
//		return;
//	}
//	for(int i=2;i<=x/2;i++)
//	{
//		if((!flag[i])&&(!flag[x-i]))
//		{
//			ans++;
//		}
//		else if((!flag[i])&&flag[x-i])
//		{
//			dfs(x-i);
//		}
//		else if(flag[i]&&(!flag[x-i]))
//		{
//			dfs(i);
//		}
//		else
//		{
//			dfs(i);
//			dfs(x-i);
//		}
//	}
//}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	sieve(n);
	dp[0]=1;
	for(int i=1;i<=cnt;i++)
	{
		if(pri[i]>n)
		{
			break;
		}
		for(int j=pri[i];j<=n;j++)
		{
			dp[j]+=dp[j-pri[i]];
		}
	}
	cout<<dp[n];
//	if(!flag[n])
//	{
//		ans++;
//	}
//	dfs(n);
//	cout<<ans;
	return 0;
}
