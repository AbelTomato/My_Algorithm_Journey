#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m,k;
int mp[50][50];
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
ll ans;
bool flag[50][50];
bool check(int mp[][50])
{
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(mp[i][j]==-1)
			{
				return false;
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		int cnt=0;
		for(int j=1;j<=m;j++)
		{
			if(mp[i][j]==1)
			{
				cnt++;
			}
		}
		if(cnt%2==0)
		{
			return false;
		}
	}
	for(int j=1;j<=m;j++)
	{
		int cnt=0;
		for(int i=1;i<=n;i++)
		{
			if(mp[i][j]==1)
			{
				cnt++;
			}
		}
		if(cnt%2==0)
		{
			return false;
		}
	}
	return true;
}
void dfs(int mp[][50])
{
	if(check(mp))
	{
		ans++;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(mp[i][j]==-1&&(!flag[i][j]))
			{
				flag[i][j]=1;
				mp[i][j]=0;
				dfs(mp);
				mp[i][j]=1;
				dfs(mp);
				mp[i][j]=-1;
				flag[i][j]=0;
			}
		}
	}
}
int main()
{
	memset(mp,-1,sizeof(mp));
	std::cin>>n>>m>>k;
	for(int i=1;i<=k;i++)
	{
		int x,y,z;
		std::cin>>x>>y>>z;
		mp[x][y]=z;
	}
	dfs(mp);
	std::cout<<ans%998244353;
	return 0;
}
