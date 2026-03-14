#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<deque>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=2e5+10;
int a[maxn];
int dp[maxn];
deque <int> q[maxn];

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		q[i].clear();
	}
	
	for(int i=1;i<=n;i++)
	{
		dp[i]=dp[i-1];
		q[a[i]].emplace_back(i);
		
		if((int)q[a[i]].size()>a[i])
		{
			q[a[i]].pop_front();
		}
		
		if((int)q[a[i]].size()==a[i])
		{
			dp[i]=max(dp[i],dp[q[a[i]].front()-1]+a[i]);
		}
	}
	
	cout<<dp[n]<<"\n";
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
