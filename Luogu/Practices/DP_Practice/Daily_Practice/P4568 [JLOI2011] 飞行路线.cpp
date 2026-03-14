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
int n,m,k;
int s,t;
int dis[10010][12];
vector <pair<int,int>> mp[10010];
void add_edge(int u,int v,int weight)
{
	mp[u].push_back(make_pair(v,weight));
}
struct state
{
	int node,cost,num;
	state(int n,int c,int num):node(n),cost(c),num(num){}
	bool operator > (const state& other)const
	{
		return cost>other.cost;
	}
};
void dijkstra(int s)
{
	priority_queue <state,vector<state>,greater<state>> q;
	q.push(state{s,0,0});
	dis[s][0]=0;
	while(!q.empty())
	{
		int now_node=q.top().node;
		int now_cost=q.top().cost;
		int now_num=q.top().num;
		q.pop();
		if(now_cost>dis[now_node][now_num])
		{
			continue;
		}
		int cnt=mp[now_node].size();
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node][i].first;
			int price=mp[now_node][i].second;
			if(dis[now_node][now_num]+price<dis[next_node][now_num])
			{
				dis[next_node][now_num]=dis[now_node][now_num]+price;
				q.push(state{next_node,now_cost+price,now_num});
			}
			if(now_num<k)
			{
				if(dis[now_node][now_num]<dis[next_node][now_num+1])
				{
					dis[next_node][now_num+1]=dis[now_node][now_num];
					q.push(state{next_node,now_cost,now_num+1});
				}
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>n>>m>>k;
	std::cin>>s>>t;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<=k;j++)
		{
			dis[i][j]=1e9;
		}
	}
	for(int i=1;i<=m;i++)
	{
		int a,b,c;
		std::cin>>a>>b>>c;
		add_edge(a,b,c);
		add_edge(b,a,c);
	}
	dijkstra(s);
	int ans=1e9;
	for(int i=0;i<=k;i++)
	{
		ans=min(ans,dis[t][i]);
	}
	std::cout<<ans;
	return 0;
}
