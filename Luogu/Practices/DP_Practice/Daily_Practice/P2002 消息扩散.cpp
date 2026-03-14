#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=100010;
vector <int> edge[maxn];
int dfn[maxn],low[maxn];
int time_stamp;
bool in_stack[maxn];
stack <int> s;
int scc_cnt;
int scc_id[maxn];
int indegree[maxn];

void add_edge(int u,int v)
{
	edge[u].push_back(v);
}

void tarjan(int u)
{
	dfn[u]=low[u]=++time_stamp;
	s.push(u);
	in_stack[u]=1;
	
	for(int v:edge[u])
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
		}
		while(v!=u);
	}
}

void combine_scc_graph()
{
	for(int u=1;u<=n;u++)
	{
		for(int v:edge[u])
		{
			int s1=scc_id[u],s2=scc_id[v];
			if(s1!=s2)
			{
				indegree[s2]++;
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
		int b,e;
		cin>>b>>e;
		
		if(b==e)
		{
			continue;
		}
		
		add_edge(b,e);
	}
	
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i);
		}
	}
	
	combine_scc_graph();
	
	int cnt=0;
	for(int i=1;i<=scc_cnt;i++)
	{
		if(indegree[i]==0)
		{
			cnt++;
		}
	}
	
	cout<<cnt;
	return 0;
}
