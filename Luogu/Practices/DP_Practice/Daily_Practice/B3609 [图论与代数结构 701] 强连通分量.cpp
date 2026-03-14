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
const int maxn=10010;
vector <int> mp[maxn];
int dfn[maxn],low[maxn];
int time_stamp;
stack <int> s;
bool in_stack[maxn];
int scc_cnt;
bool flag[maxn];
vector <int> scc[maxn];
int scc_id[maxn];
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
	if(dfn[u]==low[u])
	{
		scc_cnt++;
		int v;
		do
		{
			v=s.top();
			scc_id[v]=scc_cnt;
			scc[scc_cnt].push_back(v);
			s.pop();
			in_stack[v]=0;
		}
		while(v!=u);
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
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
	cout<<scc_cnt<<endl;
	for(int i=1;i<=n;i++)
	{
		if(!flag[scc_id[i]])
		{
			sort(scc[scc_id[i]].begin(),scc[scc_id[i]].end());
			for(int j:scc[scc_id[i]])
			{
				cout<<j<<" ";
			}
			flag[scc_id[i]]=1;
			cout<<endl;
		}
	}
	return 0;
}
