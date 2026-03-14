#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,total_w;
const int maxn=110;
const int maxm=1e5+10;
ll v[maxn];
int w[maxn],m[maxn];
ll dp[maxm];
ll ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>total_w;
	for(int i=1;i<=n;i++)
	{
		cin>>v[i]>>w[i]>>m[i];
	}
	
	vector <pair<int,ll>> item;
	for(int i=1;i<=n;i++)
	{
		int num=m[i];
		int k=1;
		int val=v[i];
		int weight=w[i];
		
		while(num)
		{
			int take=min(num,k);
			item.push_back(make_pair(take*weight,take*val));
			num-=take;
			k<<=1;
		}
	}
	
	for(auto [weight,val]:item)
	{
		for(int i=total_w;i>=weight;i--)
		{
			dp[i]=max(dp[i],dp[i-weight]+val);
			ans=max(ans,dp[i]);
		}
	}
	
	cout<<ans;
	
	return 0;
}
