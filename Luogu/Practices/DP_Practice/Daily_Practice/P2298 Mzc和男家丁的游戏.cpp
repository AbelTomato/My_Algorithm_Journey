#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
char mp[2010][2010];
int ans[2010][2010];
int sx,sy,ex,ey;
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
void bfs(int x,int y)
{
	ans[x][y]=0;
	queue <pair<int,int>> q;
	q.push(make_pair(x,y));
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		if(mp[x1][y1]=='d')
		{
			break;
		}
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			if(x2>=1&&x2<=n&&y2>=1&&y2<=m)
			{
				if(ans[x2][y2]==-1&&mp[x2][y2]!='#')
				{
					ans[x2][y2]=ans[x1][y1]+1;
					q.push(make_pair(x2,y2));
				}
			}
		}
	}
}
int main()
{
	memset(ans,-1,sizeof(ans));
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			std::cin>>mp[i][j];
			if(mp[i][j]=='m')
			{
				sx=i;
				sy=j;
			}
			else if(mp[i][j]=='d')
			{
				ex=i;
				ey=j;
			}
		}
	}
	bfs(sx,sy);
	if(ans[ex][ey]==-1)
	{
		std::cout<<"No Way!";
	}
	else
	{
		std::cout<<ans[ex][ey];
	}
	return 0;
}
