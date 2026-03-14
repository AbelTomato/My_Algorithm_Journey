#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<deque>
#include<cstring>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
char mp[510][510];
deque <pair<int,int>> node;
int ans;
int dx[10]={0,1,-1,1,-1};
int dy[10]={0,-1,1,1,-1};
int dis[510][510];
void bfs(int x,int y)
{
	dis[x][y]=0;
	node.push_back(make_pair(x,y));
	while(!node.empty())
	{
		int x1=node.front().first;
		int y1=node.front().second;
		node.pop_front();
		if(x1==n+1&&y1==m+1)
		{
			ans=dis[x1][y1];
			break;
		}
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			if(x2>=1&&x2<=n+1&&y2>=1&&y2<=m+1)
			{
				if(i==1)
				{
					if(mp[x1][y1-1]=='/')
					{
						if(dis[x1][y1]<dis[x2][y2])			//不需要flag数组标记而采用更新最优解的方式来访问新节点
						{
							dis[x2][y2]=dis[x1][y1];
							node.push_front(make_pair(x2,y2));							}
					}
					else
					{
						if(dis[x1][y1]+1<dis[x2][y2])
						{
							dis[x2][y2]=dis[x1][y1]+1;
							node.push_back(make_pair(x2,y2));
						}
					}
				}
				else if(i==2)
				{
					if(mp[x1-1][y1]=='/')
					{
						if(dis[x1][y1]<dis[x2][y2])
						{
							dis[x2][y2]=dis[x1][y1];
							node.push_front(make_pair(x2,y2));
						}
					}
					else
					{
						if(dis[x1][y1]+1<dis[x2][y2])
						{
							dis[x2][y2]=dis[x1][y1]+1;
							node.push_back(make_pair(x2,y2));
						}
					}
				}
				else if(i==3)
				{
					if(mp[x1][y1]=='\\')
					{
						if(dis[x1][y1]<dis[x2][y2])
						{
							dis[x2][y2]=dis[x1][y1];
							node.push_front(make_pair(x2,y2));
						}
					}
					else
					{
						if(dis[x1][y1]+1<dis[x2][y2])
						{
							dis[x2][y2]=dis[x1][y1]+1;
							node.push_back(make_pair(x2,y2));
						}
					}
				}
				else
				{
					if(mp[x1-1][y1-1]=='\\')
					{
						if(dis[x1][y1]<dis[x2][y2])
						{
							dis[x2][y2]=dis[x1][y1];
							node.push_front(make_pair(x2,y2));
						}
					}
					else
					{
						if(dis[x1][y1]+1<dis[x2][y2])
						{
							dis[x2][y2]=dis[x1][y1]+1;
							node.push_back(make_pair(x2,y2));
						}
					}
				}
			}
		}
	}
}
int main()
{
	std::cin>>n>>m;
	memset(dis,0x3f,sizeof(dis));
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			std::cin>>mp[i][j];
		}
	}
	if((n+m)%2!=0)
	{
		std::cout<<"NO SOLUTION";
	}
	else
	{
		bfs(1,1);
		std::cout<<ans;
	}
	return 0;
}
