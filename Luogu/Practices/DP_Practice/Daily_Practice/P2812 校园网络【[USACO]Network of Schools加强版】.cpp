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
const int maxn=10010;
vector <int> mp[maxn];
int dfn[maxn],low[maxn];
stack <int> s;
bool in_stack[maxn];
int time_stamp;
int scc_cnt;
int scc_id[maxn];
struct str
{
	vector <int> edge;
	int indegree;
	int outdegree;
	int weight;
}scc[maxn];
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
			in_stack[v]=0;
			scc_id[v]=scc_cnt;
			scc[scc_cnt].weight++;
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
			int scc1=scc_id[u],scc2=scc_id[v];
			if(scc1!=scc2)
			{
				scc[scc1].outdegree++;
				scc[scc2].indegree++;
				scc[scc1].edge.push_back(scc2);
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
		while(1)
		{
			int x;
			cin>>x;
			if(x==0)
			{
				break;
			}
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
	combine_scc_graph();
	int cnt1=0,cnt2=0;
	for(int i=1;i<=scc_cnt;i++)
	{
		if(scc[i].indegree==0)
		{
			cnt1++;
		}
		if(scc[i].outdegree==0)
		{
			cnt2++;
		}
	}
	cout<<cnt1<<endl;
	if(scc_cnt==1)
	{
		cout<<0<<endl;
		return 0;
	}
	cout<<max(cnt1,cnt2);
	return 0;
}
