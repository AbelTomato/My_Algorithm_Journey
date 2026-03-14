#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<deque>
#include<vector>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m,k;
struct str
{
	vector <pair<int,int>> edge;
	int cnt;
}mp[10010];
void add_edge(int x,int y,int weight)
{
	mp[x].cnt++;
	mp[x].edge.push_back(make_pair(y,weight));
}
int dis[10010][25];
int ans=1e9;
struct state
{
	int dist,node,count;
	state(int d,int n,int c):dist(d),node(n),count(c){}
	bool operator > (const state& other)const
	{
		return dist>other.dist;
	}
};
void dijkstra()
{
	dis[1][0]=0;
	priority_queue<state,vector<state>,greater<state>> q;
	q.push(state(0,1,0));
	while(!q.empty())
	{
		int now_node=q.top().node;
		int now_dist=q.top().dist;
		int now_num=q.top().count;
		q.pop();
		int cnt=mp[now_node].cnt;
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i].first;
			int weight=mp[now_node].edge[i].second;
			int next_dist=dis[now_node][now_num]+weight;
			if(dis[next_node][now_num]==-1)
			{
				dis[next_node][now_num]=dis[now_node][now_num]+weight;
				q.push(state(next_dist,next_node,now_num));
			}
			else
			{
				if(dis[now_node][now_num]+weight<dis[next_node][now_num])
				{
					dis[next_node][now_num]=dis[now_node][now_num]+weight;
					q.push(state(next_dist,next_node,now_num));
				}
			}
			if(now_num<k)
			{
				if(dis[next_node][now_num+1]==-1)
				{
					dis[next_node][now_num+1]=dis[now_node][now_num];
					q.push(state(now_dist,next_node,now_num+1));
				}
				else
				{
					if(dis[now_node][now_num]<dis[next_node][now_num+1])
					{
						dis[next_node][now_num+1]=dis[now_node][now_num];
						q.push(state(now_dist,next_node,now_num+1));
					}
				}
			}
		}
	}
}
//void bfs()
//{
//	dis[1][0]=0;
//	deque <pair<int,int>> dq;
//	dq.push_back(make_pair(1,0));
//	while(!dq.empty())
//	{
//		int now_node=dq.front().first;
//		int num=dq.front().second;
//		int cnt=mp[now_node].cnt;
//		dq.pop_front();
//		for(int i=0;i<cnt;i++)
//		{
//			int next_node=mp[now_node].edge[i].first;
//			int weight=mp[now_node].edge[i].second;
//			if(dis[next_node][num]==-1)
//			{
//				dis[next_node][num]=dis[now_node][num]+weight;
//				dq.push_back(make_pair(next_node,num));
//			}
//			else
//			{
//				if(dis[now_node][num]+weight<dis[next_node][num])
//				{
//					dis[next_node][num]=dis[now_node][num]+weight;
//					dq.push_back(make_pair(next_node,num));
//				}
//			}
//			if(num<k)
//			{
//				if(dis[next_node][num+1]==-1)
//				{
//					dis[next_node][num+1]=dis[now_node][num];
//					dq.push_front(make_pair(next_node,num+1));
//				}
//				else
//				{
//					if(dis[now_node][num]<dis[next_node][num+1])
//					{
//						dis[next_node][num+1]=dis[now_node][num];
//						dq.push_front(make_pair(next_node,num+1));
//					}
//				}
//			}
//		}
//	}
//}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	memset(dis,-1,sizeof(dis));
	std::cin>>n>>m>>k;
	for(int i=1;i<=m;i++)
	{
		int p1,p2,t;
		std::cin>>p1>>p2>>t;
		add_edge(p1,p2,t);
		add_edge(p2,p1,t);
	}
	//bfs();
	dijkstra();
	for(int i=0;i<=k;i++)
	{
		if(dis[n][i]!=-1)
		{
			ans=min(ans,dis[n][i]);
		}
	}
	std::cout<<ans;
	return 0;
}
