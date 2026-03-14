#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<stack>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=10010;
vector <int> mp[maxn];
int scc_cnt;
int dfn[maxn],low[maxn];
bool in_stack[maxn];
stack <int> s;
int time_stamp;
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
		int cnt=0;
		int v;
		do
		{
			v=s.top();
			cnt++;
			s.pop();
			in_stack[v]=0;
		}
		while(v!=u);
		if(cnt>1)
		{
			scc_cnt++;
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
	cout<<scc_cnt;
	return 0;
}
