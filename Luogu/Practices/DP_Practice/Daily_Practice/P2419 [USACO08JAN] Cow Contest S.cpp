#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=110;
int dp[maxn][maxn];
//struct str
//{
//	vector <int> edge;
//	vector <int> op_edge;
//	int indegree;
//}mp[maxn];
//int indegree[maxn];
//bool is_certain[maxn];
//void add_edge(int u,int v)
//{
//	mp[v].indegree++;
//	indegree[v]++;
//	mp[u].edge.push_back(v);
//	mp[v].op_edge.push_back(u);
//}
//int uncertain_cnt[maxn];
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int a,b;
		cin>>a>>b;
		dp[a][b]=1;
	}
	for(int k=1;k<=n;k++)			//Floyd不止能求最短路，还可以计算传递闭包，确认两个元素之间的关系
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(dp[i][k]==1&&dp[k][j]==1)
				{
					dp[i][j]=1;
				}
			}
		}
	}
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		int cnt=0;
		for(int j=1;j<=n;j++)
		{
			if(dp[i][j]==1||dp[j][i]==1)
			{
				cnt++;
			}
		}
		if(cnt==n-1)
		{
			ans++;
		}
	}
	cout<<ans;
//	for(int i=1;i<=m;i++)
//	{
//		int a,b;
//		cin>>a>>b;
//		add_edge(a,b);
//	}
//	queue <int> q;
//	int cnt=0;
//	int mark[maxn];
//	for(int i=1;i<=n;i++)
//	{
//		if(indegree[i]==0)
//		{
//			q.push(i);
//			mark[++cnt]=i;
//			is_certain[i]=1;
//		}
//	}
//	for(int i=1;i<=cnt;i++)
//	{
//		uncertain_cnt[mark[i]]=cnt;
//	}	
//	while(!q.empty())
//	{
//		int u=q.front();
//		q.pop();
//		for(int v:mp[u].edge)
//		{
//			indegree[v]--;
//			if(indegree[v]==0)
//			{
//				q.push(v);
//				if(uncertain_cnt[u]>indegree[v])
//				{
//					is_certain[v]=1;
//					uncertain_cnt[v]=uncertain_cnt[u]+1;
//				}
//				else
//				{
//					is_certain[v]=0;
//					uncertain_cnt[v]=0;
//				}
//			}
//		}
//	}
//	int ans=0;
//	for(int i=1;i<=n;i++)
//	{
//		cout<<uncertain_cnt[i]<<endl;
//		if(is_certain[i]==0)
//		{
//			ans++;
//		}
//	}
//	cout<<ans;
	return 0;
	
}
