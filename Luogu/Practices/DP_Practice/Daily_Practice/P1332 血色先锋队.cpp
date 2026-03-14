#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m,a,b;
int dis[510][510];
int infect_x[100010],infect_y[100010];
int lord_x[100010],lord_y[100010];
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
void bfs(int x,int y)
{
	queue <pair<int,int>> q;
	q.push(make_pair(x,y));
	dis[x][y]=0;
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			if(x2>=1&&x2<=n&&y2>=1&&y2<=m)
			{
				if(dis[x2][y2]==-1)
				{
					dis[x2][y2]=dis[x1][y1]+1;
					q.push(make_pair(x2,y2));
				}
				else if(dis[x1][y1]+1<dis[x2][y2])
				{
					dis[x2][y2]=dis[x1][y1]+1;
					q.push(make_pair(x2,y2));
				}
			}
		}
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	memset(dis,-1,sizeof(dis));
	std::cin>>n>>m>>a>>b;
	for(int i=1;i<=a;i++)
	{
		std::cin>>infect_x[i]>>infect_y[i];
	}
	for(int i=1;i<=b;i++)
	{
		std::cin>>lord_x[i]>>lord_y[i];
	}
	for(int i=1;i<=a;i++)
	{
		bfs(infect_x[i],infect_y[i]);
	}
	for(int i=1;i<=b;i++)
	{
		std::cout<<dis[lord_x[i]][lord_y[i]]<<"\n";
	}
	return 0;
}
