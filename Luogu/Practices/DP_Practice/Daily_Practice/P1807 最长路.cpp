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
vector <pair<int,int>> mp[1510];
int dis[1510];
int n,m;
struct state
{
	int node,len;
	state (int n,int l):node(n),len(l){}
	bool operator < (const state& other)const
	{
		return len<other.len;
	}
};
void add_edge(int u,int v,int weight)
{
	mp[u].push_back(make_pair(v,weight));
}
void dijkstra()
{
	priority_queue <state,vector<state>,less<state>> pq;
	pq.push(state{1,0});
	dis[1]=0;
	while(!pq.empty())
	{
		int now_node=pq.top().node;
		int now_len=pq.top().len;
		pq.pop();
		if(now_len!=dis[now_node])
		{
			continue;
		}
		int cnt=mp[now_node].size();
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node][i].first;
			int weight=mp[now_node][i].second;
			if(now_len+weight>dis[next_node])
			{
				dis[next_node]=now_len+weight;
				pq.push(state{next_node,now_len+weight});
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		dis[i]=-1e9;
	}
	for(int i=1;i<=m;i++)
	{
		int u,v,w;
		std::cin>>u>>v>>w;
		add_edge(u,v,w);
	}
	dijkstra();
	if(dis[n]==-1e9)
	{
		std::cout<<-1;
	}
	else
	{
		std::cout<<dis[n];
	}
	return 0;
}
