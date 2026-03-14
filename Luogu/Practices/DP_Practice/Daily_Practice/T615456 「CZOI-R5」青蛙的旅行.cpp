#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m,k,t;
const int maxn=200;
int mp[maxn][maxn];
int sum[maxn][maxn];
int a[maxn][maxn];
int b[maxn][maxn];
const int mod=1e9+7;
ll ans;
void dfs(int x,int y,int w)
{
	if(x==n&&y==m)
	{
		ans=(ans+1)%mod;
		return;
	}
	for(int h=0;h<=k;h++)
	{
		int xx=x+h+1,yy=y;
		if(h==0)
		{
			if(xx>=1&&xx<=n&&yy>=1&&yy<=m)
			{
				if(mp[xx][yy]==1)
				{
					dfs(xx,yy,w+1);
				}
				else
				{
					if(w-b[xx][yy]>=0)
					{
						dfs(xx,yy,w-b[xx][yy]);
					}
				}
			}
		}
		else
		{
			if(xx>=1&&xx<=n&&yy>=1&&yy<=m)
			{
				if(sum[xx-1][yy]-sum[x][yy]-sum[xx][y-1]+sum[x][y-1]==0)
				{
					if(mp[xx][yy]==1)
					{
						dfs(xx,yy,w+1);
					}
					else
					{
						if(w-b[xx][yy]>=0)
						{
							dfs(xx,yy,w-b[xx][yy]);
						}
					}
				}
			}
		}
		xx=x;
		yy=y+h+1;
		if(h==0)
		{
			if(xx>=1&&xx<=n&&yy>=1&&yy<=m)
			{
				if(mp[xx][yy]==1)
				{
					dfs(xx,yy,w+1);
				}
				else
				{
					if(w-b[xx][yy]>=0)
					{
						dfs(xx,yy,w-b[xx][yy]);
					}
				}
			}
		}
		else
		{
			if(xx>=1&&xx<=n&&yy>=1&&yy<=m)
			{
				if(sum[xx-1][yy]-sum[x-1][yy]-sum[xx][y]+sum[x-1][y]==0)
				{
					if(mp[xx][yy]==1)
					{
						dfs(xx,yy,w+1);
					}
					else
					{
						if(w-b[xx][yy]>=0)
						{
							dfs(xx,yy,w-b[xx][yy]);
						}
					}
				}
			}
		}
		xx=x+h+1;
		yy=y+h+1;
		if(h==0)
		{
			if(xx>=1&&xx<=n&&yy>=1&&yy<=m)
			{
				if(mp[xx][yy]==1)
				{
					dfs(xx,yy,w+1);
				}
				else
				{
					if(w-b[xx][yy]>=0)
					{
						dfs(xx,yy,w-b[xx][yy]);
					}
				}
			}
		}
		else
		{
			if(xx>=1&&xx<=n&&yy>=1&&yy<=m)
			{
				if(sum[xx-1][yy-1]-sum[x][yy]-sum[xx][y]+sum[x][y]==0)
				{
					if(mp[xx][yy]==1)
					{
						dfs(xx,yy,w+1);
					}
					else
					{
						if(w-b[xx][yy]>=0)
						{
							dfs(xx,yy,w-b[xx][yy]);
						}
					}
				}
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m>>k>>t;
	for(int i=1;i<=t;i++)
	{
		int p,x,y,s;
		cin>>p;
		if(p==1)
		{
			cin>>x>>y;
		}
		else
		{
			cin>>x>>y>>s;
			b[x][y]=s;
			a[x][y]++;
		}
		mp[x][y]=p;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			sum[i][j]=sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1]+a[i][j];
		}
	}
	dfs(1,1,0);
	cout<<ans;
	return 0;
}
