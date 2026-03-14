#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
int q;
int dp[210][210];
int t[210];
int id[210];
bool cmp(int a,int b)
{
	return t[a]<t[b];
}
//struct str
//{
//	vector < pair<int,int> > edge;
//	int t;
//}mp[210];
//void add_edge(int u,int v,int weight)
//{
//	mp[u].edge.push_back(make_pair(v,weight));
//}
//int dis[210];
//struct state
//{
//	int node;
//	int len;
//	state (int n,int l):node(n),len(l){}
//	bool operator > (const state& other)const
//	{
//		return len>other.len;
//	}
//};
//void dijkstra(int node,int t)
//{
//	for(int i=0;i<n;i++)
//	{
//		dis[i]=1e9;
//	}
//	dis[node]=0;
//	priority_queue < state,vector<state>,greater<state> > pq;
//	pq.push(state(node,0));
//	while(!pq.empty())
//	{
//		int now_node=pq.top().node;
//		int now_len=pq.top().len;
//		pq.pop();
//		if(now_len!=dis[now_node])
//		{
//			continue;
//		}
//		int cnt=mp[now_node].edge.size();
//		for(int i=0;i<cnt;i++)
//		{
//			int next_node=mp[now_node].edge[i].first;
//			int weight=mp[now_node].edge[i].second;
//			int next_t=mp[next_node].t;
//			if(now_len+weight<dis[next_node]&&next_t<=t)
//			{
//				dis[next_node]=now_len+weight;
//				pq.push(state(next_node,dis[next_node]));
//			}
//		}
//	}
//}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>t[i];
		id[i]=i;
	}
	sort(id,id+n,cmp);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(i==j)
			{
				dp[i][j]=dp[j][i]=0;
			}
			else
			{
				dp[i][j]=dp[j][i]=1e9;
			}
		}
	}
	for(int i=1;i<=m;i++)
	{
		int u,v,w;
		cin>>u>>v>>w;
		dp[u][v]=dp[v][u]=w;
	}
	cin>>q;
	int cur=0;
	while(q)
	{
		q--;
		int x,y,now_t;
		cin>>x>>y>>now_t;
		if(t[x]>now_t||t[y]>now_t)
		{
			cout<<-1<<endl;
			continue;
		}
		while(cur<n&&t[id[cur]]<=now_t)
		{
			int k=id[cur];
			for(int i=0;i<n;i++)
			{
				for(int j=0;j<n;j++)
				{
					if(dp[i][k]!=1e9&&dp[k][j]!=1e9)
					{
						dp[i][j]=min(dp[i][j],dp[i][k]+dp[k][j]);
					}
				}
			}
			cur++;
		}
		if(dp[x][y]==1e9)
		{
			cout<<-1<<endl;
		}
		else
		{
			cout<<dp[x][y]<<endl;
		}
	}
//	cin>>n>>m;
//	for(int i=0;i<n;i++)
//	{
//		cin>>mp[i].t;
//	}
//	for(int i=1;i<=m;i++)
//	{
//		int u,v,w;
//		cin>>u>>v>>w;
//		add_edge(u,v,w);
//		add_edge(v,u,w);
//	}
//	cin>>q;
//	for(int i=1;i<=q;i++)
//	{
//		int x,y,t;
//		cin>>x>>y>>t;
//		if(mp[x].t>t||mp[y].t>t)
//		{
//			cout<<-1<<endl;
//			continue;
//		}
//		dijkstra(x,t);
//		if(dis[y]==1e9)
//		{
//			cout<<-1<<endl;
//		}
//		else
//		{
//			cout<<dis[y]<<endl;
//		}
//	}
	return 0;
}
