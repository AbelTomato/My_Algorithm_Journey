#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<queue>
#include<set>
#define ll long long
#define ull unsigned long long
using namespace std;
int m;
int degree[510];
int minn=1e9;
vector <multiset<int>> adj(510);
void dfs_euler(int u,vector <int>& path)
{
	auto& edge=adj[u];
	while(!edge.empty())
	{
		int v=*adj[u].begin();
		adj[u].erase(adj[u].begin());
		auto it=adj[v].find(u);
		if(it!=adj[v].end())
		{
			adj[v].erase(it);
		}
		dfs_euler(v,path);
		path.push_back(v);
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	std::cin>>m;
	for(int i=1;i<=m;i++)
	{
		int u,v;
		std::cin>>u>>v;
		minn=min(minn,min(u,v));
		degree[u]++;
		degree[v]++;
		adj[u].insert(v);
		adj[v].insert(u);
	}
	int start=-1;
	for(int i=1;i<=500;i++)
	{
		if(degree[i]%2==1)
		{
			start=i;
			break;
		}
	}
	if(start==-1)
	{
		start=minn;
	}
	vector <int> path;
	dfs_euler(start,path);
	int len=path.size();
	std::cout<<start<<endl;
	for(int i=len-1;i>=0;i--)
	{
		std::cout<<path[i]<<endl;
	}
	return 0;
}
