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
int n;
vector <pair<int,int>> mp[210];
void add_edge(int u,int v,int weight)
{
	mp[u].push_back(make_pair(v,weight));
}
int dis[210];
struct state
{
	int node;
	int cost;
	state (int n,int c):node(n),cost(c){}
	bool operator > (const state& other)const
	{
		return cost>other.cost;
	}
};
void dijkstra()
{
	memset(dis,0x3f,sizeof(dis));
	dis[1]=0;
	priority_queue <state,vector<state>,greater<state>> pq;
	pq.push(state{1,0});
	while(!pq.empty())
	{
		int now_node=pq.top().node;
		int now_cost=pq.top().cost;
		int cnt=mp[now_node].size();
		pq.pop();
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node][i].first;
			int price=mp[now_node][i].second;
			if(now_cost+price<dis[next_node])
			{
				dis[next_node]=now_cost+price;
				pq.push(state{next_node,dis[next_node]});
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			int w;
			cin>>w;
			add_edge(i,j,w);
		}
	}
	dijkstra();
	cout<<dis[n];
	return 0;
}
