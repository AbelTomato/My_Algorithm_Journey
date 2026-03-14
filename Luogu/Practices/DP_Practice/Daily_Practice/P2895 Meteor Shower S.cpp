#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<cstring>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int m;
struct str
{
	int x,y;
	int t;
}star[50010];
bool mark[310][310];
int fall_time[310][310];
int ans[310][310];
int ex=301,ey=301;
bool flag[310][310];
queue <pair<int,int>> q;
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
void bfs(int x,int y)
{
	flag[x][y]=1;
	ans[x][y]=0;
	q.push(make_pair(x,y));
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		bool check=false;
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i],y2=y1+dy[i];
			if(x2>=0&&x2<=302&&y2>=0&&y2<=302)
			{
				if((!flag[x2][y2])&&(ans[x1][y1]+1<fall_time[x2][y2]))
				{
					q.push(make_pair(x2,y2));
					ans[x2][y2]=ans[x1][y1]+1;
					flag[x2][y2]=1;
					if(!mark[x2][y2])
					{
						ex=x2;
						ey=y2;
						check=true;
						break;
					}
				}
			}
		}
		if(check)
		{
			break;
		}
	}
}
int main()
{
	std::cin>>m;
	memset(fall_time,5,sizeof(fall_time));
	memset(ans,-1,sizeof(ans));
	for(int i=1;i<=m;i++)
	{
		std::cin>>star[i].x>>star[i].y>>star[i].t;
		int x=star[i].x;
		int y=star[i].y;
		mark[x][y]=1;
		fall_time[x][y]=min(fall_time[x][y],star[i].t);				//记录最早下落时间
		if(x-1>=0)
		{
			mark[x-1][y]=1;
			fall_time[x-1][y]=min(fall_time[x-1][y],star[i].t);
		}
		if(y-1>=0)
		{
			mark[x][y-1]=1;
			fall_time[x][y-1]=min(fall_time[x][y-1],star[i].t);
		}
		if(x+1<=300)
		{
			mark[x+1][y]=1;
			fall_time[x+1][y]=min(fall_time[x+1][y],star[i].t);
		}
		if(y+1<=300)
		{
			mark[x][y+1]=1;
			fall_time[x][y+1]=min(fall_time[x][y+1],star[i].t);
		}
	}
	bool is_safe=false;
	for(int i=0;i<=301;i++)
	{
		for(int j=0;j<=301;j++)
		{
			if(!mark[i][j])
			{
				is_safe=true;
				break;
			}
		}
	}
	if(!is_safe)
	{
		std::cout<<-1;
		return 0;
	}
	else
	{
		bfs(0,0);
		std::cout<<ans[ex][ey];
	}
	return 0;
}
