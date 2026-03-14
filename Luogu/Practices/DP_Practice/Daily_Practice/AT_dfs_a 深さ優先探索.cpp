#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
char c[510][510];
int fx,fy;
bool flag[510][510];
bool if_arrive;
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
queue <pair<int,int>> q;
void bfs(int x,int y)
{
	flag[x][y]=1;
	q.push(make_pair(x,y));
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		if(c[x1][y1]=='g')
		{
			if_arrive=true;
			break;
		}
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i],y2=y1+dy[i];
			if(x2>=1&&x2<=n&&y2>=1&&y2<=m)
			{
				if(!flag[x2][y2])
				{
					flag[x2][y2]=1;
					q.push(make_pair(x2,y2));
				}
			}
		}
	}
}
void dfs(int x,int y)
{
	if(if_arrive)
	{
		return;
	}
	if(c[x][y]=='g')
	{
		if_arrive=true;
		return;
	}
	for(int i=1;i<=4;i++)
	{
		int x1=x+dx[i],y1=y+dy[i];
		if(x1>=1&&x1<=n&&y1>=1&&y1<=m)
		{
			if(!flag[x1][y1])
			{
				flag[x1][y1]=1;
				dfs(x1,y1);
				flag[x1][y1]=0;
			}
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
			std::cin>>c[i][j];
			if(c[i][j]=='s')
			{
				fx=i;
				fy=j;
			}
			else if(c[i][j]=='#')
			{
				flag[i][j]=1;
			}
		}
	}
	//dfs(fx,fy);
	bfs(fx,fy);
	if(if_arrive)
	{
		std::cout<<"Yes";
	}
	else
	{
		std::cout<<"No";
	}
	return 0;
}
