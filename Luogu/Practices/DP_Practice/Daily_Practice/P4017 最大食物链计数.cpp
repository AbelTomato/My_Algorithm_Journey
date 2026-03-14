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
const int mod=80112002;
int n,m;
int dp[5010];
struct str
{
	vector <int> edge;
	int indegree;
	int outdegree;
}mp[5010];
void add_edge(int u,int v)
{
	mp[u].outdegree++;
	mp[v].indegree++;
	mp[u].edge.push_back(v);
}
int ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int a,b;
		std::cin>>a>>b;
		add_edge(a,b);
	}
	queue <int> q;
	for(int i=1;i<=n;i++)
	{
		if(mp[i].indegree==0)
		{
			dp[i]=1;
			q.push(i);
		}
	}
	while(!q.empty())
	{
		int now_node=q.front();
		q.pop();
		if(mp[now_node].outdegree==0)
		{
			ans=(ans+dp[now_node])%mod;
		}
		int cnt=mp[now_node].edge.size();
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i];
			dp[next_node]=(dp[next_node]+dp[now_node])%mod;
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
