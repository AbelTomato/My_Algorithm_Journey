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
int n,m;
struct str
{
	vector <int> edge;
	int cnt;
	int price;
}mp[100010];
void add_edge(int x,int y)
{
	mp[x].cnt++;
	mp[x].edge.push_back(y);
}
int ans;
struct state
{
	int node;
	bool is_buy,is_sell;
	int profit;
	state(int n,bool b,bool s,int p):node(n),is_buy(b),is_sell(s),profit(p){}
	bool operator < (const state& other)const
	{
		return profit<other.profit;
	}
};
int dis[100010][2][2];
void dijkstra()
{
	priority_queue <state,vector<state>,less<state>> q;
	q.push(state(1,false,false,0));
	dis[1][0][0]=0;
	while(!q.empty())
	{
		state now_state=q.top();
		q.pop();
		int now_node=now_state.node;
		bool is_sell=now_state.is_sell;
		bool is_buy=now_state.is_buy;
		int now_profit=now_state.profit;
		int now_price=mp[now_node].price;
		int cnt=mp[now_node].cnt;
		if(now_profit<dis[now_node][is_buy][is_sell])
		{
			continue;
		}
		if(!is_buy)
		{
			int new_profit=now_profit-now_price;
			if(new_profit>dis[now_node][1][is_sell])
			{
				dis[now_node][1][is_sell]=new_profit;
				q.push(state(now_node,1,is_sell,new_profit));
			}
		}
		if(is_buy&&(!is_sell))
		{
			int new_profit=now_profit+now_price;
			if(new_profit>dis[now_node][is_buy][1])
			{
				dis[now_node][is_buy][1]=new_profit;
				q.push(state(now_node,is_buy,1,new_profit));
			}
		}
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i];
			if(now_profit>dis[next_node][is_buy][is_sell])
			{
				dis[next_node][is_buy][is_sell]=now_profit;
				q.push(state(next_node,is_buy,is_sell,now_profit));
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	memset(dis,0xbf,sizeof(dis));
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		std::cin>>mp[i].price;
	}
	for(int i=1;i<=m;i++)
	{
		int x,y,z;
		std::cin>>x>>y>>z;
		if(z==1)
		{
			add_edge(x,y);
		}
		else
		{
			add_edge(x,y);
			add_edge(y,x);
		}
	}
	dijkstra();
	std::cout<<max(0,dis[n][1][1]);
	return 0;
}
