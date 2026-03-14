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
int n;
int a[50][50];
int flag[50][50];
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
void bfs(int x,int y)
{
	queue <pair<int,int>> q;
	stack <pair<int,int>> s;
	pair <int,int> pr=make_pair(x,y);
	q.push(pr);
	s.push(pr);
	flag[x][y]=1;
	bool check=true;
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		if(x1==1||x1==n||y1==1||y1==n)
		{
			check=false;
		}
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			if(x2>=1&&x2<=n&&y2>=1&&y2<=n)
			{
				if((!flag[x2][y2])&&(a[x2][y2]==0))
				{
					pair <int,int> new_point=make_pair(x2,y2);
					flag[x2][y2]=1;
					q.push(new_point);
					s.push(new_point);
				}
			}
		}
	}
	if(check)
	{
		while(!s.empty())
		{
			int x1=s.top().first;
			int y1=s.top().second;
			a[x1][y1]=2;
			s.pop();
		}
	}
}
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			std::cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if((a[i][j]==0)&&(!flag[i][j]))
			{
				bfs(i,j);
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			std::cout<<a[i][j]<<" ";
		}
		std::cout<<std::endl;
	}
	return 0;
}
