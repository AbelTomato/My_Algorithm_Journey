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
}mp[100010];
void add_edge(int x,int y)
{
	mp[x].cnt++;
	mp[x].edge.push_back(y);
}
bool flag1[100010],flag2[100010];
void dfs(int node)
{
	std::cout<<node<<" ";
	int cnt=mp[node].cnt;
	for(int i=0;i<cnt;i++)
	{
		int next_node=mp[node].edge[i];
		if(!flag1[next_node])
		{
			flag1[next_node]=1;
			dfs(next_node);
		}
	}
}
void bfs(int node)
{
	queue <int> q;
	flag2[node]=1;
	q.push(node);
	while(!q.empty())
	{
		int now_node=q.front();
		q.pop();
		std::cout<<now_node<<" ";
		int cnt=mp[now_node].cnt;
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node].edge[i];
			if(!flag2[next_node])
			{
				flag2[next_node]=1;
				q.push(next_node);
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int x,y;
		std::cin>>x>>y;
		add_edge(x,y);
	}
	for(int i=1;i<=n;i++)
	{
		sort(mp[i].edge.begin(),mp[i].edge.end());
	}
	flag1[1]=1;
	dfs(1);
	std::cout<<endl;
	bfs(1);
	return 0;
}
