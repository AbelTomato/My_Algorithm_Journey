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
int n,m;
vector <pair<int,int>> mp[1010];
vector <pair<int,int>> c_mp[1010];
ll dis[1010];
ll ans;
void add_edge(int u,int v,int weight)
{
	mp[u].push_back(make_pair(v,weight));
	c_mp[v].push_back(make_pair(u,weight));
}
struct state
{
	int node;
	int len;
	state (int n,int l):node(n),len(l){}
	bool operator >(const state& other)const
	{
		return len<other.len;
	}
};
void dijkstra(int node)
{
	for(int i=1;i<=n;i++)
	{
		dis[i]=1e9;
	}
	dis[node]=0;
	priority_queue <state,vector<state>,greater<state>> pq;
	pq.push(state(node,0));
	while(!pq.empty())
	{
		int now_node=pq.top().node;
		int now_cost=pq.top().len;
		pq.pop();
		int cnt=mp[now_node].size();
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node][i].first;
			int weight=mp[now_node][i].second;
			if(now_cost+weight<dis[next_node])
			{
				dis[next_node]=now_cost+weight;
				pq.push(state(next_node,dis[next_node]));
			}
		}
	}
}
void c_dijkstra(int node)
{
	for(int i=1;i<=n;i++)
	{
		dis[i]=1e9;
	}
	dis[node]=0;
	priority_queue <state,vector<state>,greater<state>> pq;
	pq.push(state(node,0));
	while(!pq.empty())
	{
		int now_node=pq.top().node;
		int now_cost=pq.top().len;
		pq.pop();
		int cnt=c_mp[now_node].size();
		for(int i=0;i<cnt;i++)
		{
			int next_node=c_mp[now_node][i].first;
			int weight=c_mp[now_node][i].second;
			if(now_cost+weight<dis[next_node])
			{
				dis[next_node]=now_cost+weight;
				pq.push(state(next_node,dis[next_node]));
			}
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
		int u,v,w;
		cin>>u>>v>>w;
		add_edge(u,v,w);
	}
	dijkstra(1);
	for(int i=2;i<=n;i++)
	{
		ans+=dis[i];
	}
	c_dijkstra(1);
	for(int i=2;i<=n;i++)
	{
		ans+=dis[i];
	}
	cout<<ans;
	return 0;
}
