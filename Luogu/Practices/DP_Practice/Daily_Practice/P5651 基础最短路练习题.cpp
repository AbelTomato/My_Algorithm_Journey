#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m,q;
int ans;
int dis[100010];
struct str
{
	int num;
	vector <pair<int,int>> adj;
}node[100010];
void add_edge(int x,int y,int v)
{
	node[x].num++;
	node[x].adj.push_back(make_pair(y,v));
}
void bfs(int x)
{
	queue <int> q;
	q.push(x);
	memset(dis,-1,sizeof(dis));
	dis[x]=0;
	while(!q.empty())
	{
		int x1=q.front();
		q.pop();
		for(int i=0;i<node[x1].num;i++)
		{
			int x2=node[x1].adj[i].first;
			int weight=node[x1].adj[i].second;
			if(dis[x2]==-1)
			{
				dis[x2]=dis[x1]^weight;
				q.push(x2);
			}
		}
	}
}
int main()
{
	std::cin>>n>>m>>q;
	for(int i=1;i<=m;i++)
	{
		int x,y,v;
		std::cin>>x>>y>>v;
		add_edge(x,y,v);
		add_edge(y,x,v);
	}
	bfs(1);
	for(int i=1;i<=q;i++)
	{
		int x,y;
		std::cin>>x>>y;
		std::cout<<(dis[x]^dis[y])<<endl;
	}
	return 0;
}
