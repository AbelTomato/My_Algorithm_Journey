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
const int mod=100003;
int n,m;
struct str
{
	vector <int> edge;
	int cnt;
}mp[1000010];
void add_edge(int x,int y)
{
	mp[x].edge.push_back(y);
	mp[x].cnt++;
}
int dis[1000010];
int ans[1000010];
void bfs(int x)
{
	queue <int> q;
	q.push(x);
	dis[x]=0;
	ans[x]=1;
	while(!q.empty())
	{
		int now_node=q.front();
		q.pop();
		int cnt=mp[now_node].cnt;
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i];
			if(dis[next_node]==-1)
			{
				dis[next_node]=dis[now_node]+1;
				ans[next_node]=ans[now_node]%mod;
				q.push(next_node);
			}
			else if(dis[now_node]+1<dis[next_node])
			{
				dis[next_node]=dis[now_node]+1;
				ans[next_node]=1;
				q.push(next_node);
			}
			else if(dis[now_node]+1==dis[next_node])
			{
				ans[next_node]=(ans[next_node]+ans[now_node])%mod;
			}
		}
	}
}
int main()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		dis[i]=-1;
	}
	for(int i=1;i<=m;i++)
	{
		int x,y;
		scanf("%d%d",&x,&y);
		add_edge(x,y);
		add_edge(y,x);
	}
	bfs(1);
	for(int i=1;i<=n;i++)
	{
		printf("%d\n",ans[i]%mod);
	}
	return 0;
}
