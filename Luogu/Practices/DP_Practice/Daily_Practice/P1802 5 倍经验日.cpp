#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,x;
const int maxn=1010;
int ans;
ll dp[maxn];
struct str
{
	int lose;
	int win;
	int use;
}gamer[maxn];
ll sum;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>x;
	for(int i=1;i<=n;i++)
	{
		cin>>gamer[i].lose>>gamer[i].win>>gamer[i].use;
		sum+=gamer[i].lose;
	}
	memset(dp,-0x3f,sizeof(dp));
	dp[0]=0;
	for(int i=1;i<=n;i++)
	{
		int cost=gamer[i].use;
		int diff=gamer[i].win-gamer[i].lose;
		for(int j=x;j>=cost;j--)
		{
			if(dp[j-cost]!=-0x3f3f3f3f3f3f3f3f)
			{
				dp[j]=max(dp[j],dp[j-cost]+diff);
			}
		}
	}
	ll maxx=0;
	for(int i=0;i<=x;i++)
	{
		maxx=max(maxx,dp[i]);
	}
	cout<<5*(maxx+sum);
	return 0;
}
