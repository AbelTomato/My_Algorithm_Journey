#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#include<vector>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
struct str
{
	vector <int> edge;
	int cnt;
}mp[100010];
void add_edge(int u,int v)
{
	mp[u].cnt++;
	mp[u].edge.push_back(v);
}
int ans[100010];
void bfs(int node)
{
	queue <int> q;
	q.push(node);
	ans[node]=node;
	while(!q.empty())
	{
		int now_node=q.front();
		q.pop();
		int cnt=mp[now_node].cnt;
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i];
			if(!ans[next_node])
			{
				ans[next_node]=node;
				q.push(next_node);
			}
		}
	}
}
//void bfs(int node)
//{
//	queue <pair<int,int>> q;
//	stack <pair<int,int>> s;
//	pair p=make_pair(node,0);
//	q.push(p);
//	s.push(p);
//	bool flag[100010];
//	for(int i=1;i<=n;i++)
//	{
//		flag[i]=1;
//	}
//	flag[node]=1;
//	pair max_node=make_pair(node,0);
//	while(!q.empty())
//	{
//		int now_node=q.front().first;
//		int depth=q.front().second;
//		q.pop();
//		if(now_node>max_node.first)
//		{
//			max_node.first=now_node;
//			max_node.second=depth;
//		}
//		int cnt=mp[now_node].cnt;
//		for(int i=0;i<cnt;i++)
//		{
//			int next_node=mp[now_node].edge[i];
//			if(!flag[next_node])
//			{
//				flag[next_node]=1;
//				pair p1=make_pair(next_node,depth+1);
//				q.push(p1);
//				
//			}
//		}
//	}
//}
//void bfs(int node)
//{
//	queue <int> q;
//	q.push(node);
//	int flag[100010];
//	memset(flag,0,sizeof(flag));
//	flag[node]=1;
//	int max_node=node;
//	while(!q.empty())
//	{
//		int now_node=q.front();
//		q.pop();
//		max_node=max(max_node,now_node);
//		int cnt=mp[now_node].cnt1;
//		for(int i=0;i<cnt;i++)
//		{
//			int next_node=mp[now_node].edge[i];
//			if(!flag[next_node])
//			{
//				q.push(next_node);
//				flag[next_node]=1;
//			}
//		}
//	}
//	queue <int> qi;
//	qi.push(max_node);
//	int mark[100010];
//	memset(mark,0,sizeof(mark));
//	mark[max_node]=1;
//	while(!qi.empty())
//	{
//		int now_node=qi.front();
//		qi.pop();
//		ans[now_node]=max_node;
//		int cnt=mp[now_node].cnt2;
//		for(int i=0;i<cnt;i++)
//		{
//			int next_node=mp[now_node].pre[i];
//			if(!mark[next_node])
//			{
//				mark[next_node]=1;
//				qi.push(next_node);
//			}
//		}
//	}
//}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int u,v;
		std::cin>>u>>v;
		add_edge(v,u);
	}
	for(int i=n;i>=1;i--)
	{
		if(!ans[i])
		{
			bfs(i);
		}
	}
	for(int i=1;i<=n;i++)
	{
		std::cout<<ans[i]<<" ";
	}
	return 0;
}
