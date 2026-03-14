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
int k,n,m;
int c[110];
vector <int> mp[1010];
int flag[1010];
void bfs(int node)
{
	queue <int> q;
	q.push(node);
	bool mark[1010];
	for(int i=1;i<=n;i++)
	{
		mark[i]=0;
	}
	mark[node]=1;
	while(!q.empty())
	{
		int now_node=q.front();
		q.pop();
		flag[now_node]++;
		int cnt=mp[now_node].size();
		for(int i=0;i<cnt;i++)
		{
			int next_node=mp[now_node][i];
			if(!mark[next_node])
			{
				mark[next_node]=1;
				q.push(next_node);
			}
		}
	}
}
int ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>k>>n>>m;
	for(int i=1;i<=k;i++)
	{
		cin>>c[i];
	}
	for(int i=1;i<=m;i++)
	{
		int u,v;
		cin>>u>>v;
		mp[u].push_back(v);
	}
	for(int i=1;i<=k;i++)
	{
		bfs(c[i]);
	}
	for(int i=1;i<=n;i++)
	{
		if(flag[i]==k)
		{
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
