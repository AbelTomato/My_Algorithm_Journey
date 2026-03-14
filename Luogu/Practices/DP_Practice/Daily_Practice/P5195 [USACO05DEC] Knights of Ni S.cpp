#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#include<cstring>
#define ll long long
#define ull unsigned long long
using namespace std;
int w,h;
int mp[1010][1010];
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
int sx,sy,ex,ey;
int ans=1e9;
int cnt1[1010][1010],cnt2[1010][1010];
pair <int,int> tar[1000010];
int len;
bool mark[1010][1010];
int dis1[1000010],dis2[1000010];
void bfs(int x,int y)
{
	bool flag[1010][1010];
	for(int i=1;i<=h;i++)
	{
		for(int j=1;j<=w;j++)
		{
			flag[i][j]=0;
		}
	}
	queue <pair<int,int>> q;
	cnt1[x][y]=0;
	cnt2[x][y]=0;
	flag[x][y]=1;
	q.push(make_pair(x,y));
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			if(x2>=1&&x2<=h&&y2>=1&&y2<=w)
			{
				if(!flag[x2][y2])
				{
					if(x==sx&&y==sy)
					{
						if(mp[x2][y2]!=1&&mp[x2][y2]!=3)
						{
							flag[x2][y2]=1;
							cnt1[x2][y2]=cnt1[x1][y1]+1;
							q.push(make_pair(x2,y2));
						}
					}
					else if(x==ex&&y==ey)
					{
						if(mp[x2][y2]!=1)
						{
							flag[x2][y2]=1;
							cnt2[x2][y2]=cnt2[x1][y1]+1;
							q.push(make_pair(x2,y2));
						}
					}
				}
			}
		}
	}
}
int main()
{
	std::cin>>w>>h;
	for(int i=1;i<=h;i++)
	{
		for(int j=1;j<=w;j++)
		{
			scanf("%d",&mp[i][j]);
			if(mp[i][j]==2)
			{
				sx=i;
				sy=j;
				mp[i][j]=0;
			}
			else if(mp[i][j]==3)
			{
				ex=i;
				ey=j;
			}
		}
	}
	bfs(sx,sy);
	bfs(ex,ey);
	for(int i=1;i<=h;i++)
	{
		for(int j=1;j<=w;j++)
		{
			if(mp[i][j]==4&&cnt1[i][j]&&cnt2[i][j])
			{
				ans=min(ans,cnt1[i][j]+cnt2[i][j]);
			}
		}
	}
	std::cout<<ans;
	return 0;
}
