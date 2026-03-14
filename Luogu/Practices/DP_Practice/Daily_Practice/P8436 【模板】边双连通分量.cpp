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
const int maxn=500010;
vector <int> mp[maxn];
int dfn[maxn],low[maxn];
stack <int> s;
int time_stamp;
int cnt;
void add_edge(int u,int v)
{
	mp[u].push_back(v);
	mp[v].push_back(u);
}
struct str
{
	vector <int> points;
	int num;
}edcc[maxn];
void tarjan(int u,int fa)
{
	dfn[u]=low[u]=++time_stamp;
	int cnt_fa=0;
	s.push(u);
	for(int v:mp[u])
	{
		if(v==fa)
		{
			cnt_fa++;
			if(cnt_fa==1)
			{
				continue;
			}
		}
		if(!dfn[v])
		{
			tarjan(v,u);
			low[u]=min(low[u],low[v]);
		}
		else
		{
			low[u]=min(low[u],dfn[v]);
		}
	}
	if(dfn[u]==low[u])
	{
		cnt++;
		int v;
		do
		{
			v=s.top();
			s.pop();
			edcc[cnt].num++;
			edcc[cnt].points.push_back(v);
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
		if(u==v)
		{
			continue;
		}
		add_edge(u,v);
	}
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i,-1);
		}
	}
	cout<<cnt<<endl;
	for(int i=1;i<=cnt;i++)
	{
		int num=edcc[i].num;
		cout<<num<<" ";
		for(int j=0;j<num;j++)
		{
			cout<<edcc[i].points[j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
