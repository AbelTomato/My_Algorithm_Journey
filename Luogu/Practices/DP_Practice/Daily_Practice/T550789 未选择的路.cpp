#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int ans;
bool flag[1010][1010];
int mem1[1010],mem2[1010];
int a[1010],b[1010];
void dfs(int x,int y,int cnt)
{
	if(x==n&&y==n)
	{
		if(ans<cnt)
		{
			ans=cnt;
			for(int i=1;i<=ans;i++)
			{
				a[i]=mem1[i];
				b[i]=mem2[i];
			}
		}
		return;
	}
	if(x==0&&y==0)
	{
		flag[1][1]=true;
		mem1[cnt+1]=1;
		mem2[cnt+1]=1;
		dfs(1,1,cnt+1);
		flag[1][1]=false;
	}
	else if(x!=0&&y==0)
	{
		if(x+1<=n)
		{
			if(!flag[x+1][y+1])
			{
				flag[x+1][y+1]=true;
				mem1[cnt+1]=x+1;
				mem2[cnt+1]=y+1;
				dfs(x+1,y+1,cnt+1);
				flag[x+1][y+1]=false;
			}
		}
		if(!flag[x][y+1])
		{
			flag[x][y+1]=true;
			mem1[cnt+1]=x-1;
			mem2[cnt+1]=y+1;
			dfs(x-1,y+1,cnt+1);
			flag[x][y+1]=false;
		}
	}
	else if(x==0&&y!=0)
	{
		if(y+1<=n)
		{
			if(!flag[x+1][y+1])
			{
				flag[x+1][y+1]=true;
				mem1[cnt+1]=x+1;
				mem2[cnt+1]=y+1;
				dfs(x+1,y+1,cnt+1);
				flag[x+1][y+1]=false;
			}
		}
		if(!flag[x+1][y])
		{
			flag[x+1][y]=true;
			mem1[cnt+1]=x+1;
			mem2[cnt+1]=y-1;
			dfs(x+1,y-1,cnt+1);
			flag[x+1][y]=false;
		}
	}
	else
	{
		if(x+1<=n&&y+1<=n)
		{
			if(!flag[x+1][y+1])
			{
				flag[x+1][y+1]=true;
				mem1[cnt+1]=x+1;
				mem2[cnt+1]=y+1;
				dfs(x+1,y+1,cnt+1);
				flag[x+1][y+1]=false;
			}
			if(!flag[x][y])
			{
				flag[x][y]=true;
				mem1[cnt+1]=x-1;
				mem2[cnt+1]=y-1;
				dfs(x-1,y-1,cnt+1);
				flag[x][y]=false;
			}
			if(!flag[x+1][y])
			{
				flag[x+1][y]=true;
				mem1[cnt+1]=x+1;
				mem2[cnt+1]=y-1;
				dfs(x+1,y-1,cnt+1);
				flag[x+1][y]=false;
			}
			if(!flag[x][y+1])
			{
				flag[x][y+1]=true;
				mem1[cnt+1]=x-1;
				mem2[cnt+1]=y+1;
				dfs(x-1,y+1,cnt+1);
				flag[x][y+1]=false;
			}
		}
		else if(x+1<=n&&y+1>n)
		{
			if(!flag[x][y])
			{
				flag[x][y]=true;
				mem1[cnt+1]=x-1;
				mem2[cnt+1]=y-1;
				dfs(x-1,y-1,cnt+1);
				flag[x][y]=false;
			}
			if(!flag[x+1][y])
			{
				flag[x+1][y]=true;
				mem1[cnt+1]=x+1;
				mem2[cnt+1]=y-1;
				dfs(x+1,y-1,cnt+1);
				flag[x+1][y]=false;
			}
		}
		else if(x+1>n&&y+1<=n)
		{
			if(!flag[x][y])
			{
				flag[x][y]=true;
				mem1[cnt+1]=x-1;
				mem2[cnt+1]=y-1;
				dfs(x-1,y-1,cnt+1);
				flag[x][y]=false;
			}
			if(!flag[x][y+1])
			{
				flag[x][y+1]=true;
				mem1[cnt+1]=x-1;
				mem2[cnt+1]=y+1;
				dfs(x-1,y+1,cnt+1);
				flag[x][y+1]=false;
			}
		}
	}
}
int main()
{
	std::cin>>n;
	dfs(0,0,0);
	std::cout<<ans<<endl;
	for(int i=1;i<=ans;i++)
	{
		std::cout<<a[i]<<" "<<b[i]<<endl;
	}
	return 0;
}
