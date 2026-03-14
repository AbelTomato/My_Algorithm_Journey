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
int n,m;
const int maxn=10010;
int dfn[maxn],low[maxn];
stack <int> s;
bool in_stack[maxn];
int time_stamp;
int cnt;
vector <int> mp[maxn];
int scc_cnt;
int scc_id[maxn];
int scc_weight[maxn];
vector <int> scc[maxn];
int indegree[maxn];
int outdegree[maxn];
void add_edge(int u,int v)
{
	mp[u].push_back(v);
}
void tarjan(int u)
{
	dfn[u]=low[u]=++time_stamp;
	s.push(u);
	in_stack[u]=1;
	for(int v:mp[u])
	{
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
	if(low[u]==dfn[u])
	{
		int v;
		scc_cnt++;
		do
		{
			v=s.top();
			in_stack[v]=0;
			s.pop();
			scc_id[v]=scc_cnt;
			scc_weight[scc_cnt]++;
		}
		while(v!=u);
	}
}
void combine_scc_graph()
{
	for(int u=1;u<=n;u++)
	{
		for(int v:mp[u])
		{
			if(scc_id[u]!=scc_id[v])
			{
				scc[scc_id[u]].push_back(scc_id[v]);
				indegree[scc_id[v]]++;
				outdegree[scc_id[u]]++;
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int a,b;
		cin>>a>>b;
		add_edge(a,b);
	}
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i);
		}
	}
	combine_scc_graph();
	int sum=0;
	int tar;
	queue <int> q;
	for(int i=1;i<=scc_cnt;i++)
	{
		if(outdegree[i]==0)
		{
			sum++;
			tar=i;
			if(sum>=2)
			{
				cout<<0;
				return 0;
			}
		}
	}
	if(sum==0)
	{
		cout<<0;
	}
	else
	{
		cout<<scc_weight[tar];
	}
	return 0;
}
