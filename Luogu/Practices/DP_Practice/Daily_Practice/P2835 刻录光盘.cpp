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
const int maxn=210;
vector <int> mp[maxn];
int dfn[maxn],low[maxn];
stack <int> s;
bool in_stack[maxn];
int time_stamp;
void add_edge(int u,int v)
{
	mp[u].push_back(v);
}
int scc_cnt;
int scc_id[maxn];
struct str
{
	vector <int> edge;
	int indegree;
}scc[maxn];
void combine_scc_graph()
{
	for(int u=1;u<=n;u++)
	{
		for(int v:mp[u])
		{
			int s1=scc_id[u],s2=scc_id[v];
			if(s1!=s2)
			{
				scc[s1].edge.push_back(s2);
				scc[s2].indegree++;
			}
		}
	}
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
			in_stack[v]=0;
			scc_id[v]=scc_cnt;
		}
		while(v!=u);
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int x;
		while(cin>>x&&x!=0)
		{
			add_edge(i,x);
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i);
		}
	}
	int ans=0;
	combine_scc_graph();
	for(int i=1;i<=scc_cnt;i++)
	{
		if(scc[i].indegree==0)
		{
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
