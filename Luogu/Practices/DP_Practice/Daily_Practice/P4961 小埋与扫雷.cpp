#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
int a[1010][1010];
bool flag[1010][1010];
int dx[10]={0,1,1,1,-1,-1,-1,0,0};
int dy[10]={0,-1,0,1,-1,0,1,-1,1};
int ans;
void bfs(int x,int y)
{
	queue <pair<int,int>> q;
	q.push(make_pair(x,y));
	flag[x][y]=1;
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		for(int i=1;i<=8;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			if(x2>=1&&x2<=n&&y2>=1&&y2<=m)
			{
				if((!flag[x2][y2])&&a[x2][y2]==0)
				{
					flag[x2][y2]=1;
					q.push(make_pair(x2,y2));
				}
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
			std::cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(a[i][j]==1)
			{
				for(int k=1;k<=8;k++)
				{
					int x=i+dx[k];
					int y=j+dy[k];
					if(x>=1&&x<=n&&y>=1&&y<=m&&a[x][y]!=1)
					{
						a[x][y]=2;
					}
				}
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(a[i][j]==2)
			{
				bool mark=true;
				for(int k=1;k<=8;k++)
				{
					int x=i+dx[k];
					int y=j+dy[k];
					if(x>=1&&x<=n&&y>=1&&y<=m)
					{
						if(a[x][y]==0)
						{
							mark=false;
							break;
						}
					}
				}
				if(mark)
				{
					ans++;
				}
			}
			else if(a[i][j]==0)
			{
				if(!flag[i][j])
				{
					ans++;
					bfs(i,j);
				}
			}
		}
	}
	std::cout<<ans;
	return 0;
}
