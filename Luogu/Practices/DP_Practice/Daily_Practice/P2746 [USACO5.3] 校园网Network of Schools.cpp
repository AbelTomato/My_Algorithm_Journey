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
int n;
const int maxn=110;
vector <int> mp[maxn];
int scc_cnt;
struct str
{
	int weight;
	vector <int> edge;
	int indegree;
	int outdegree;
}scc_graph[maxn];
int dfn[maxn],low[maxn];
int time_stamp;
bool in_stack[maxn];
int scc_id[maxn];
stack <int> s;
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
		scc_cnt++;
		int v;
		do
		{
			v=s.top();
			s.pop();
			scc_id[v]=scc_cnt;
			scc_graph[scc_cnt].weight++;
			in_stack[v]=0;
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
				scc_graph[scc_id[u]].outdegree++;
				scc_graph[scc_id[v]].indegree++;
				scc_graph[scc_id[u]].edge.push_back(scc_id[v]);
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int p;
		while(1)
		{
			cin>>p;
			if(p==0)
			{
				break;
			}
			add_edge(i,p);
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i);
		}
	}
	combine_scc_graph();
	int ans1=0,ans2=0;
	if(scc_cnt==1)
	{
		cout<<1<<endl<<0;
		return 0;
	}
	for(int i=1;i<=scc_cnt;i++)
	{
		if(scc_graph[i].indegree==0)
		{
			ans1++;
		}
		if(scc_graph[i].outdegree==0)
		{
			ans2++;
		}
	}
	cout<<ans1<<endl<<max(ans1,ans2);
	return 0;
}
