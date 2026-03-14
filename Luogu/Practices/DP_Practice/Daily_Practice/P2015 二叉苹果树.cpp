#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,q;
const int maxn=110;
int dp[maxn][maxn];
vector <pair<int,int>> edge[maxn];

void add_edge(int u,int v,int w)
{
	edge[u].push_back(make_pair(v,w));
	edge[v].push_back(make_pair(u,w));
}


void dfs(int u,int fa)
{
	vector <pair<int,int>> child;
	
	for(auto [v,w]:edge[u])
	{
		if(v==fa)
		{
			continue;
		}
		
		child.push_back(make_pair(v,w));
		dfs(v,u);
	}
	
	for(auto [v,w]:child)
	{
		for(int i=q;i>=1;i--)
		{
			for(int k=0;k<i;k++)
			{
				dp[u][i]=max(dp[u][i],dp[u][i-k-1]+dp[v][k]+w);
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>q;
	
	for(int i=1;i<n;i++)
	{
		int u,v,w;
		cin>>u>>v>>w;
		
		add_edge(u,v,w);
	}
	
	dfs(1,0);
	
	cout<<dp[1][q];
	
	return 0;
}
