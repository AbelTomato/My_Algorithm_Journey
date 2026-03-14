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
stack <int> s;
int dfn[maxn],low[maxn];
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
}pdcc[maxn];
void tarjan(int u,int fa)
{
	dfn[u]=low[u]=++time_stamp;
	int child=0;
	s.push(u);
	for(int v:mp[u])
	{
		if(v==fa)
		{
			continue;
		}
		if(!dfn[v])
		{
			child++;
			tarjan(v,u);
			low[u]=min(low[u],low[v]);
			if(dfn[u]<=low[v])
			{
				int k;
				cnt++;
				do
				{
					k=s.top();
					s.pop();
					pdcc[cnt].points.push_back(k);
					pdcc[cnt].num++;
				}
				while(k!=v);
				pdcc[cnt].num++;
				pdcc[cnt].points.push_back(u);
			}
		}
		else
		{
			low[u]=min(low[u],dfn[v]);
		}
	}
	if(fa==-1&&child==0)
	{
		cnt++;
		pdcc[cnt].num++;
		pdcc[cnt].points.push_back(u);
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
			tarjan(i,-1);
		}
	}
	cout<<cnt<<endl;
	for(int i=1;i<=cnt;i++)
	{
		int num=pdcc[i].num;
		cout<<num<<" ";
		for(int j=0;j<num;j++)
		{
			cout<<pdcc[i].points[j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
