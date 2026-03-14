#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=160;
vector <int> mp[maxn];
struct str
{
	int u,v;
};
vector <str> edge;
int dfn[maxn],low[maxn];
int time_stamp;
void add_edge(int u,int v)
{
	mp[u].push_back(v);
}
void tarjan(int u,int fa)
{
	dfn[u]=low[u]=++time_stamp;
	for(int v:mp[u])
	{
		if(v==fa)
		{
			continue;
		}
		if(!dfn[v])
		{
			tarjan(v,u);
			low[u]=min(low[u],low[v]);
			if(low[v]>dfn[u])
			{
				edge.push_back({u,v});
			}
		}
		else
		{
			low[u]=min(low[u],dfn[v]);
		}
	}
}
bool cmp(str x,str y)
{
	if(x.u!=y.u)
	{
		return x.u<y.u;
	}
	else
	{
		return x.v<y.v;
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
		add_edge(b,a);
	}
	for(int i=1;i<=n;i++)
	{
		if(!dfn[i])
		{
			tarjan(i,-1);
		}
	}
	int len=edge.size();
	for(int i=0;i<len;i++)
	{
		if(edge[i].u>edge[i].v)
		{
			swap(edge[i].u,edge[i].v);
		}
	}
	sort(edge.begin(),edge.end(),cmp);
	for(int i=0;i<len;i++)
	{
		cout<<edge[i].u<<" "<<edge[i].v<<endl;
	}
	return 0;
}
