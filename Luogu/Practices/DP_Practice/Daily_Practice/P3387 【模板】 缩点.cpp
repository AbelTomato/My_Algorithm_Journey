#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<stack>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=10010;
int n,m;
struct str
{
	vector <int> edge;
	int weight;
}mp[maxn];
int dp[maxn];
int dfn[maxn],low[maxn];
stack <int> s;
int time_stamp;
bool in_stack[maxn];
int scc_id[maxn],scc_weight[maxn];
void add_edge(int u,int v)
{
	mp[u].edge.push_back(v);
}
int ans;
int scc_cnt;
struct scc
{
	vector <int> edge;
	int indegree;
}scc_graph[maxn];
void tarjan(int u)
{
	time_stamp++;
	dfn[u]=time_stamp;
	low[u]=time_stamp;
	s.push(u);
	in_stack[u]=1;
	int cnt=mp[u].edge.size();
	for(int i=0;i<cnt;i++)
	{
		int v=mp[u].edge[i];
		if(!dfn[v])
		{
			tarjan(v);
			low[u]=min(low[u],low[v]);
		}
		else if(in_stack[v])
		{
			low[u]=min(low[u],dfn[v]);
		}
	}
	if(dfn[u]==low[u])
	{
		scc_cnt++;
		int v;
		do
		{
			v=s.top();
			s.pop();
			in_stack[v]=0;
			scc_id[v]=scc_cnt;
			scc_weight[scc_cnt]+=mp[v].weight;
		}
		while(v!=u);
	}
}
void build_scc_graph()
{
	for(int i=1;i<=n;i++)
	{
		for(int j:mp[i].edge)
		{
			if(scc_id[i]!=scc_id[j])
			{
				scc_graph[scc_id[i]].edge.push_back(scc_id[j]);
				scc_graph[scc_id[j]].indegree++;
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>mp[i].weight;
	}
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		add_edge(u,v);
	}
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i);
		}
	}
	build_scc_graph();
	queue <int> q;
	for(int i=1;i<=scc_cnt;i++)
	{
		dp[i]=scc_weight[i];
		if(scc_graph[i].indegree==0)
		{
			q.push(i);
		}
	}
	if(q.empty())
	{
		q.push(1);
	}
	while(!q.empty())
	{
		int u=q.front();
		q.pop();
		ans=max(ans,dp[u]);
		int cnt=scc_graph[u].edge.size();
		for(int i=0;i<cnt;i++)
		{
			int v=scc_graph[u].edge[i];
			int weight=scc_weight[v];
			scc_graph[v].indegree--;
			if(dp[u]+weight>dp[v])
			{
				dp[v]=dp[u]+weight;
			}
			if(scc_graph[v].indegree==0)
			{
				q.push(v);
			}
		}
	}
	cout<<ans;
	return 0;
}
