#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,q;
const int maxn=1e5+10;
int maxw;
int dis[110][maxn];
int w[maxn];
int p,a;
vector <int> edge[maxn];

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

void bfs(int x)
{
	queue <int> q;
	for(int i=1;i<=n;i++)
	{
		if(w[i]<=x)
		{
			q.push(i);
			dis[x][i]=0;
		}
	}
	
	while(!q.empty())
	{
		int u=q.front();
		q.pop();
		
		for(int v:edge[u])
		{
			if(dis[x][v]==-1)
			{
				dis[x][v]=dis[x][u]+1;
				q.push(v);
			}
			else
			{
				if(dis[x][u]+1<dis[x][v])
				{
					dis[x][v]=dis[x][u]+1;
					q.push(v);
				}
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	memset(dis,-1,sizeof(dis));
	cin>>n>>m>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>w[i];
		maxw=max(maxw,w[i]);
	}
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		
		add_edge(u,v);
	}
	
	for(int i=1;i<=maxw;i++)
	{
		bfs(i);
	}
	
	for(int i=1;i<=q;i++)
	{
		cin>>p>>a;
		cout<<dis[a][p]<<"\n";
	}
	
	return 0;
}
