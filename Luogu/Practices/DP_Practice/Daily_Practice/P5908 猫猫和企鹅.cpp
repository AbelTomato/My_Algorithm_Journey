#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,d;
const int maxn=100010;
vector <int> mp[maxn];
int dis[maxn];
void add_edge(int u,int v)
{
	mp[u].push_back(v);
	mp[v].push_back(u);
}
void dijkstra()
{
	dis[1]=0;
	queue <int> q;
	q.push(1);
	while(!q.empty())
	{
		int u=q.front();
		q.pop();
		if(dis[u]>d)
		{
			continue;
		}
		for(int v:mp[u])
		{
			if(dis[u]+1<dis[v])
			{
				dis[v]=dis[u]+1;
				q.push(v);
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>d;
	memset(dis,0x3f,sizeof(dis));
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		add_edge(u,v);
	}
	dijkstra();
	int ans=0;
	for(int i=2;i<=n;i++)
	{
		if(dis[i]<=d)
		{
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
