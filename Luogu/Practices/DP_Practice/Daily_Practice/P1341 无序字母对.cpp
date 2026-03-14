#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<set>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int degree[200];
vector <multiset<int>> adj(3000);
int minn=1e9;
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
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		string s;
		cin>>s;
		int u=(int)(s[0]-'A'),v=(int)(s[1]-'A');
		minn=min(minn,min(u,v));
		degree[u]++;
		degree[v]++;
		adj[u].insert(v);
		adj[v].insert(u);
	}
	int cnt=0;
	int start=-1;
	for(int i=0;i<=57;i++)
	{
		if(degree[i]%2==1)
		{
			cnt++;
			if(start==-1)
			{
				start=i;
			}
		}
	}
	if(cnt!=0&&cnt!=2)
	{
		cout<<"No Solution";
		return 0;
	}
	if(start==-1)
	{
		start=minn;
	}
	vector <int> path;
	dfs_euler(start,path);
	path.push_back(start);
	int len=path.size();
	for(int i=len-1;i>=0;i--)
	{
		cout<<(char)(path[i]+65);
	}
	return 0;
}
