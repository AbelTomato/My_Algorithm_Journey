#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;

int m,n;
const int maxn=55;
int val[maxn][maxn];
bool mark[maxn][maxn];
int dp[maxn<<1][maxn][maxn];
int ans;

void dfs2(int x,int y,int now_len,int pre_len)
{
	if(x==1&&y==1)
	{
//		cout<<now_len<<endl<<pre_len<<endl;
		ans=max(ans,now_len+pre_len);
		return;
	}
	
	int next_x=x-1;
	int next_y=y;
	if(next_x>=1&&(!mark[next_x][next_y]))
	{
		dfs2(next_x,next_y,now_len+val[next_x][next_y],pre_len);
	}
	next_x=x;
	next_y=y-1;
	if(next_y>=1&&(!mark[next_x][next_y]))
	{
		dfs2(next_x,next_y,now_len+val[next_x][next_y],pre_len);
	}
}

void dfs1(int x,int y,int now_len)
{
	if(x==m&&y==n)
	{
		dfs2(m,n,0,now_len);
	}
	
	int next_x=x+1;
	int next_y=y;
	if(next_x<=m)
	{
		if(!(next_x==m&&next_y==n))
		{
			mark[next_x][next_y]=1;
		}
		dfs1(next_x,next_y,now_len+val[next_x][next_y]);
		mark[next_x][next_y]=0;
	}
	next_x=x;
	next_y=y+1;
	if(next_y<=n)
	{
		if(!(next_x==m&&next_y==n))
		{
			mark[next_x][next_y]=1;
		}
		dfs1(next_x,next_y,now_len+val[next_x][next_y]);
		mark[next_x][next_y]=0;
	}
}

int a[maxn*maxn];
bool flag[maxn*maxn];
int dis_1[maxn*maxn],dis_2[maxn*maxn];
vector <int> edge[maxn*maxn];
struct state_1
{
	int node;
	int len;
	vector <int> path;
	
	bool operator < (const state_1& other)const
	{
		return len<other.len;
	}
};
struct state_2
{
	int node;
	int len;
	
	bool operator < (const state_2& other)const
	{
		return len<other.len;
	}
};

void add_edge(int u,int v)
{
	edge[u].push_back(v);
	edge[v].push_back(u);
}

void dijkstra(int begin_node,int type)
{
	if(type==1)
	{
		priority_queue <state_1,vector<state_1>,less<state_1>> q;
		vector <int> path;
		vector <int> ans;
		path.push_back(begin_node);
		q.push({begin_node,0,path});
		
		while(!q.empty())
		{
			state_1 now=q.top();
			q.pop();
			int u=now.node;
			int now_len=now.len;
			vector <int> now_path=now.path;
			if(u==n*m)
			{
				ans=now_path;
			}
			
			for(int v:edge[u])
			{
				if(v<u)
				{
					continue;
				}
				
				if(now_len+a[v]>dis_1[v])
				{
					dis_1[v]=now_len+a[v];
					now_path.push_back(v);
					q.push({v,dis_1[v],now_path});
				}
			}
		}
		
		for(int x:ans)
		{
			if(x!=1&&x!=n*m)
			{
				flag[x]=1;
			}
		}
	}
	else
	{
		priority_queue <state_2,vector<state_2>,less<state_2>> q;
		q.push({begin_node,0});
		
		while(!q.empty())
		{
			state_2 now=q.top();
			q.pop();
			int u=now.node;
			int now_len=now.len;
			
			for(int v:edge[u])
			{
				if(v>u||flag[v])
				{
					continue;
				}
				
				if(now_len+a[v]>dis_2[v])
				{
					dis_2[v]=now_len+a[v];
					q.push({v,dis_2[v]});
				}
			}
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>m>>n;
	for(int i=1;i<=m;i++)
	{
		for(int j=1;j<=n;j++)
		{
			cin>>val[i][j];
		}
	}
	
	memset(dp,-1,sizeof(dp));
	dp[2][1][1]=val[1][1];
	
	for(int k=3;k<=m+n;k++)
	{
		for(int x1=1;x1<=m;x1++)
		{
			for(int x2=1;x2<=m;x2++)
			{
				int y1=k-x1;
				int y2=k-x2;
				
				if(y1<1||y1>n||y2<1||y2>n)
				{
					continue;
				}
				
				int best=-1;
				for(int dx1=0;dx1<=1;dx1++)
				{
					for(int dx2=0;dx2<=1;dx2++)
					{
						int dy1=1-dx1;
						int dy2=1-dx2;
						int px1=x1-dx1;
						int px2=x2-dx2;
						int py1=y1-dy1;
						int py2=y2-dy2;
						
						if(px1<1||px2<1||py1<1||py2<1)
						{
							continue;
						}
						if(dp[k-1][px1][px2]==-1)
						{
							continue;
						}
						
						best=max(best,dp[k-1][px1][px2]);
					}
				}
				
				if(best==-1)
				{
					continue;
				}
				
				int add=val[x1][y1];
				if(x1!=x2)
				{
					add+=val[x2][y2];
				}
				dp[k][x1][x2]=best+add;
			}
		}
	}
	
	cout<<dp[m+n][m][m];
	
//	dfs1(1,1,0);
//	
//	cout<<ans;
	
//	cin>>m>>n;
//	for(int i=1;i<=m;i++)
//	{
//		for(int j=1;j<=n;j++)
//		{
//			int u=(i-1)*n+j;
//			cin>>a[u];
//			if(j<n&&i<m)
//			{
//				int v1=(i-1)*n+j+1;
//				int v2=i*n+j;
//				add_edge(u,v1);
//				add_edge(u,v2);
//			}
//			else if(j==n&&i<m)
//			{
//				int v=i*n+j;
//				add_edge(u,v);
//			}
//			else if(j<n&&i==m)
//			{
//				int v=(i-1)*n+j+1;
//				add_edge(u,v);
//			}
//		}
//	}
//	
//	dijkstra(1,1);
//	dijkstra(n*m,2);
//	
//	cout<<dis_1[n*m]<<endl<<dis_2[1];
//	cout<<dis_1[n*m]+dis_2[1];
	
	return 0;
}
