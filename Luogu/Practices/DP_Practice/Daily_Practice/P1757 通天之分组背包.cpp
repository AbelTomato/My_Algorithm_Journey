#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int m,n;
const int maxn=1010;
vector <pair<int,int>> items[maxn];
int max_group_id;
int dp[maxn];
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>m>>n;
	for(int i=1;i<=n;i++)
	{
		int w,v,group;
		cin>>w>>v>>group;
		items[group].push_back(make_pair(w,v));
		max_group_id=max(max_group_id,group);
	}
	memset(dp,-0x3f,sizeof(dp));
	dp[0]=0;
	for(int i=1;i<=max_group_id;i++)
	{
		if(items[i].size())
		{
			for(int j=m;j>=0;j--)
			{
				for(pair <int,int> k:items[i])
				{
					int cost=k.first;
					int value=k.second;
					if(j-cost>=0)
					{
						if(dp[j-cost]!=-0x3f3f3f3f3f3f3f3f)
						{
							dp[j]=max(dp[j],dp[j-cost]+value);
						}
					}
				}
			}
		}
	}
	int ans=0;
	for(int i=0;i<=m;i++)
	{
		ans=max(ans,dp[i]);
	}
	cout<<ans;
	return 0;
}
