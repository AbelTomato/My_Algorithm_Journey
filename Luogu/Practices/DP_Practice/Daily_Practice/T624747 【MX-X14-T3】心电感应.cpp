#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
int a[30][30];
int ans;
void dfs(int cnt,int flag[][30],bool mark[],bool spec[])
{
	bool check=true;
	for(int i=1;i<=n;i++)
	{
		if(!mark[i])
		{
			check=false;
			break;
		}
	}
	if(check)
	{
		ans=min(ans,cnt);
		return;
	}
	for(int i=1;i<=m;i++)
	{
		if(!spec[i])
		{
			spec[i]=1;
			for(int j=1;;j++)
			{
				if(flag[i][j])
				{
					mark[flag[i][j]]=1;
				}
				else
				{
					break;
				}
			}
			dfs(cnt+1,flag,mark,spec);
			for(int j=1;;j++)
			{
				if(flag[i][j])
				{
					mark[flag[i][j]]=0;
				}
				else
				{
					break;
				}
			}
			spec[i]=0;
		}
	}
}
int main()
{
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			std::cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++)
	{
		ans=1e9;
		int flag[30][30];
		bool mark[30],spec[30];
		memset(mark,0,sizeof(mark));
		memset(spec,0,sizeof(spec));
		memset(flag,0,sizeof(flag));
		for(int j=1;j<=m;j++)
		{
			int cnt=0;
			for(int k=1;k<=n;k++)
			{
				if(i!=k)
				{
					if(a[i][j]!=a[k][j])
					{
						flag[j][++cnt]=k;
					}
				}
			}
		}
		mark[i]=1;
		dfs(0,flag,mark,spec);
		if(ans==1e9)
		{
			std::cout<<-1<<" ";
		}
		else
		{
			std::cout<<ans<<" ";
		}
	}
	return 0;
}
