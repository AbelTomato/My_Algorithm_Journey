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
const int maxn=20010;
vector <int> mp[maxn];
int dfn[maxn],low[maxn];
int time_stamp;
bool flag[maxn];
int cnt;
void add_edge(int u,int v)
{
	mp[u].push_back(v);
	mp[v].push_back(u);
}
void tarjan(int u,int fa)
{
	dfn[u]=low[u]=++time_stamp;
	int child=0;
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
			if(fa!=0&&dfn[u]<=low[v]&&(!flag[u]))
			{
				cnt++;
				flag[u]=1;
			}
			child++;
		}
		else
		{
			low[u]=min(low[u],dfn[v]);
		}
	}
	if(fa==0&&child>=2)
	{
		cnt++;
		flag[u]=1;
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
			tarjan(i,0);
		}
	}
	cout<<cnt<<endl;
	for(int i=1;i<=n;i++)
	{
		if(flag[i])
		{
			cout<<i<<" ";
		}
	}
	return 0;
}
