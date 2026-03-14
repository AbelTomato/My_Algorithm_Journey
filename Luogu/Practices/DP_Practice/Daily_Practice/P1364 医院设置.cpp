#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
const int maxn=110;
int w[maxn];
//bool mp[maxn][maxn];
int dp[maxn][maxn];
vector <int> mp[maxn];
int s[maxn];
int dis[maxn];
int f[maxn];
int total_weight;		//记录整个树的权重和

void add_edge(int u,int v)
{
	mp[u].push_back(v);
	mp[v].push_back(u);
}

int ans=1e9;

void dfs1(int u,int fa)
{
	s[u]=w[u];
	for(int v:mp[u])
	{
		if(v==fa)
		{
			continue;
		}
		dfs1(v,u);
		s[u]+=s[v];
		f[u]+=f[v]+s[v];
	}
}

void dfs2(int u,int fa)
{
	for(int v:mp[u])
	{
		if(v==fa)
		{
			continue;
		}
		dis[v]=dis[u]+total_weight-2*s[v];		//当从节点u到达节点v时，以v为根节点的子树的所有节点到目标节点(u->v)的距离减少1，即减少s[v]，而整棵树中其他的节点的距离增加1，即增加total_weight-s[v],整理得dis[v]=dis[u]+total_weight-2*s[v]
		dfs2(v,u);
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	int start=-1;
	for(int i=1;i<=n;i++)
	{
		cin>>w[i];
		total_weight+=w[i];
		int u,v;
		cin>>u>>v;
		if(u)
		{
			add_edge(i,u);
		}
		if(v)
		{
			add_edge(i,v);
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		if(mp[i].size())
		{
			start=i;
			break;
		}
	}
	
	dfs1(start,-1);
	dis[start]=f[start];
	
	dfs2(start,-1);
	
	for(int i=1;i<=n;i++)
	{
		ans=min(ans,dis[i]);
	}
	cout<<ans;
	
//	for(int i=1;i<=n;i++)		Solution1:Floyd
//	{
//		for(int j=1;j<=n;j++)
//		{
//			dp[i][j]=1e9;
//		}
//	}
//	for(int i=1;i<=n;i++)
//	{
//		cin>>w[i];
//		int u,v;
//		cin>>u>>v;
//		if(u)
//		{
//			mp[i][u]=mp[u][i]=1;
//		}
//		if(v)
//		{
//			mp[i][v]=mp[v][i]=1;
//		}
//		mp[i][i]=1;
//	}
//	for(int k=1;k<=n;k++)
//	{
//		for(int i=1;i<=n;i++)
//		{
//			for(int j=1;j<=n;j++)
//			{
//				if(mp[i][j])
//				{
//					if(i==j)
//					{
//						dp[i][j]=0;
//					}
//					else
//					{
//						dp[i][j]=1;
//					}
//				}
//				else
//				{
//					if(dp[i][k]!=1e9&&dp[k][j]!=1e9&&i!=k&&j!=k)
//					{
//						dp[i][j]=min(dp[i][j],dp[i][k]+dp[k][j]);
//					}
//				}
//			}
//		}
//	}
//	for(int j=1;j<=n;j++)
//	{
//		int sum=0;
//		for(int i=1;i<=n;i++)
//		{
//			sum+=dp[i][j]*w[i];
//		}
//		ans=min(ans,sum);
//	}
//	cout<<ans;
	return 0;
}
