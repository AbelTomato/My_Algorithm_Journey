#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<cstring>
#include<queue>
#define ll long long
#define ull unsigned long long
const int maxn=114514;
int n,m;
char c[1010][1010];
char a[1010][1010];
bool is_abel;
bool flag[1010][1010];
int xl=maxn,yl=maxn,xr,yr;
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
std::queue <std::pair<int,int>> q;
bool check(const char a[][1010],const char c[][1010])
{
	for(int i=xl;i<=xr;i++)
	{
		for(int j=yl;j<=yr;j++)
		{
			if(a[i][j]!=c[i][j])
			{
				return false;
			}
		}
	}
	return true;
}
void fill(int x,int y,char a[][1010])
{
	a[x][y]=a[x][y+1]=a[x][y+2]=a[x+1][y]=a[x+2][y]=a[x+1][y+2]=a[x+2][y+1]=a[x+2][y+2]='#';
}
void clear(int x,int y,char a[][1010])
{
	a[x][y]=a[x][y+1]=a[x][y+2]=a[x+1][y]=a[x+2][y]=a[x+1][y+2]=a[x+2][y+1]=a[x+2][y+2]='.';
}
void bfs(int x,int y)
{
	q.push(std::make_pair(x,y));
	flag[x][y]=1;
	if(check(a,c))
	{
		is_abel=true;
		return;
	}
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		
	}
}
int main()
{
	memset(a,'.',sizeof(a));
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			std::cin>>c[i][j];
			if(c[i][j]=='#')
			{
				xl=std::min(xl,i);
				yl=std::min(yl,j);
				xr=std::max(xr,i);
				yr=std::max(yr,j);
			}
		}
	}
	dfs(xl,yl);
	if(is_abel)
	{
		std::cout<<"YES";
	}
	else
	{
		std::cout<<"NO";
	}
	return 0;
}
