#include<iostream>
#include<algorithm>
#include<iomanip>
#include<cmath>
#include<deque>
#include<cstring>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
char mp[510][510];
int dis[510][510];
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
void bfs(int a,int b,int c,int d,int n,int m)
{
	deque <pair<int,int>> dq;
	dq.push_back(make_pair(a,b));
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			dis[i][j]=1e9;
		}
	}
	dis[a][b]=0;
	while(!dq.empty())
	{
		int x1=dq.front().first;
		int y1=dq.front().second;
		dq.pop_front();
		if(x1==c&&y1==d)
		{
			break;
		}
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			if(x2>=0&&x2<n&&y2>=0&&y2<m)
			{
				int cost;
				if(mp[x1][y1]==mp[x2][y2])
				{
					cost=0;
				}
				else
				{
					cost=1;
				}
				if(dis[x1][y1]+cost<dis[x2][y2])
				{
					dis[x2][y2]=dis[x1][y1]+cost;
					if(cost==0)
					{
						dq.push_front(make_pair(x2,y2));
					}
					else
					{
						dq.push_back(make_pair(x2,y2));
					}
				}
			}
		}
	}
}
int main()
{
	while(1)
	{
		std::cin>>n>>m;
		if(n==0&&m==0)
		{
			break;
		}
		for(int i=0;i<n;i++)
		{
			for(int j=0;j<m;j++)
			{
				std::cin>>mp[i][j];
			}
		}
		int x1,y1,x2,y2;
		std::cin>>x1>>y1>>x2>>y2;
		bfs(x1,y1,x2,y2,n,m);
		std::cout<<dis[x2][y2]<<endl;
	}
	return 0;
}
