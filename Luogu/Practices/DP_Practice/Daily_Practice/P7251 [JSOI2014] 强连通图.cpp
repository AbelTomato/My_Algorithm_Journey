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
vector <int> mp[maxn];
int dfn[maxn],low[maxn];
int time_stamp;
bool in_stack[maxn];
stack <int> s;
int scc_cnt;
int scc_id[maxn];
struct str
{
	vector <int> edge;
	int indegree;
	int outdegree;
}scc_graph[maxn];
void add_edge(int u,int v)
{
	mp[u].push_back(v);
}
int ans;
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
		int len=0;
		do
		{
			v=s.top();
			s.pop();
			scc_id[v]=scc_cnt;
			in_stack[v]=0;
			len++;
		}
		while(v!=u);
		ans=max(ans,len);
	}
}
void combine_scc_graph()
{
	for(int u=1;u<=n;u++)
	{
		for(int v:mp[u])
		{
			int scc1=scc_id[u];
			int scc2=scc_id[v];
			if(scc1!=scc2)
			{
				scc_graph[scc1].outdegree++;
				scc_graph[scc2].indegree++;
				scc_graph[scc1].edge.push_back(scc2);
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
		int x,y;
		cin>>x>>y;
		add_edge(x,y);
	}
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i);
		}
	}
	cout<<ans<<endl;
	combine_scc_graph();
	int cnt1=0,cnt2=0;
	if(scc_cnt==1)
	{
		cout<<0;
		return 0;
	}
	for(int i=1;i<=scc_cnt;i++)
	{
		if(scc_graph[i].indegree==0)
		{
			cnt1++;
		}
		if(scc_graph[i].outdegree==0)
		{
			cnt2++;
		}
	}
	cout<<max(cnt1,cnt2);
	return 0;
}
