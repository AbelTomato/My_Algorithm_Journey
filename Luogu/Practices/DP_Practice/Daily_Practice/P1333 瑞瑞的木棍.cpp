#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#include<vector>
#include<unordered_map>
#include<set>
#define ll long long
#define ull unsigned long long
using namespace std;
string color1,color2;
unordered_map <string,int> mark;
int n;
int cnt;
int degree[500010];
vector <multiset<int>> adj(500010);
int edge_count;
void dfs_euler(int u)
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
			edge_count++;
		}
		dfs_euler(v);
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	while(std::cin>>color1>>color2)
	{
		if(!mark[color1])
		{
			mark[color1]=++cnt;
		}
		if(!mark[color2])
		{
			mark[color2]=++cnt;
		}
		int u=mark[color1],v=mark[color2];
		degree[u]++;
		degree[v]++;
		adj[u].insert(v);
		adj[v].insert(u);
		n++;
	}
	int cnt1=0;
	int start=-1;
	for(int i=1;i<=cnt;i++)
	{
		if(degree[i]%2==1)
		{
			cnt1++;
			if(start==-1)
			{
				start=i;
			}
		}
		if(cnt1>2)
		{
			std::cout<<"Impossible";
			return 0;
		}
	}
	if(!(cnt1==0||cnt1==2))
	{
		std::cout<<"Impossible";
		return 0;
	}
	if(start==-1)
	{
		start=1;
	}
	dfs_euler(start);
	if(edge_count!=n)
	{
		std::cout<<"Impossible";
		return 0;
	}
	std::cout<<"Possible";
	return 0;
}
