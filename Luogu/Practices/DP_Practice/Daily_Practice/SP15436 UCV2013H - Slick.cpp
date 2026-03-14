#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#include<stack>
#define ll long long
#define ull unsigned long long
int n,m;
int a[300][300];
int cnt[70000];
bool flag[300][300];
int ans[300][300];
std::queue <std::pair<int,int>> q;
std::stack <std::pair<int,int>> s;
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
int area;
void bfs(int x,int y)
{
	flag[x][y]=1;
	std::pair<int,int> pr=std::make_pair(x,y);
	q.push(pr);
	s.push(pr);
	area=1;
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
				if((!flag[x2][y2])&&(a[x2][y2]==1))
				{
					std::pair <int,int> nw_pr=std::make_pair(x2,y2);
					q.push(nw_pr);
					s.push(nw_pr);
					flag[x2][y2]=1;
					area++;
				}
			}
		}
	}
	while(!s.empty())
	{
		int x1=s.top().first;
		int y1=s.top().second;
		ans[x1][y1]=area;
		s.pop();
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
				if(a[i][j]==1&&ans[i][j])
				{
					continue;
				}
				else if(a[i][j]==1)
				{
					bfs(i,j);
					cnt[ans[i][j]]++;
				}
			}
		}
		for(int i=1;i<=n*m;i++)
		{
			if(cnt[i])
			{
				std::cout<<i<<" "<<cnt[i]<<std::endl;
			}
		}
	}
	return 0;
}
