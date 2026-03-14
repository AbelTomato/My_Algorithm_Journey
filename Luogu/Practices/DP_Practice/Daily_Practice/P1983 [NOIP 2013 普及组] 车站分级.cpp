#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
struct str
{
	vector <pair<int,int>> edge;
	int indegree;
	int outdegree;
}mp[2010];
void add_edge(int u,int v,int weight)
{
	mp[u].outdegree++;
	mp[v].indegree++;
	mp[u].edge.push_back(make_pair(v,weight));
}
int dp[2010];
int ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>n>>m;
	for(int i=1;i<=n+m;i++)
	{
		dp[i]=1;
	}
	for(int i=1;i<=m;i++)
	{
		int s,park[1010];
		bool flag[1010]={0};
		int l,r;
		std::cin>>s;
		int visual_node=n+i;
		for(int j=1;j<=s;j++)
		{
			std::cin>>park[j];
			if(j==1)
			{
				l=park[j];
			}
			else if(j==s)
			{
				r=park[j];
			}
			flag[park[j]]=1;
			add_edge(park[j],visual_node,0);
		}
		for(int j=l+1;j<r;j++)
		{
			if(!flag[j])
			{
				add_edge(visual_node,j,1);
			}
		}
	}
	queue <int> q;
	for(int i=1;i<=n+m;i++)
	{
		if(mp[i].indegree==0)
		{
			q.push(i);
		}
	}
	while(!q.empty())
	{
		int now_node=q.front();
		q.pop();
		if(mp[now_node].outdegree==0)
		{
			ans=max(ans,dp[now_node]);
		}
		int cnt=mp[now_node].edge.size();
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i].first;
			int weight=mp[now_node].edge[i].second;
			if(weight==0)
			{
				dp[next_node]=max(dp[next_node],dp[now_node]);
			}
			else
			{
				dp[next_node]=max(dp[next_node],dp[now_node]+1);
			}
			mp[next_node].indegree--;
			if(mp[next_node].indegree==0)
			{
				q.push(next_node);
			}
		}
	}
	std::cout<<ans;
	return 0;
}
