#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#include<stack>
#include<cstring>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
char c[1010][1010];
int x,y;
queue <pair<int,int>> q;
stack <pair<int,int>> s;
int cnt;
bool flag[1010][1010];
int dx[10]={0,1,0,-1,0};
int dy[10]={0,0,1,0,-1};
int mem[1010][1010];
void bfs(int x,int y)
{
	flag[x][y]=1;
	q.push(make_pair(x,y));
	s.push(make_pair(x,y));
	cnt=1;
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		for(int i=1;i<=4;i++)
		{
			int x2=x1+dx[i],y2=y1+dy[i];
			if(x2>=1&&x2<=n&&y2>=1&&y2<=n)
			{
				if((!flag[x2][y2])&&((c[x1][y1]=='0'&&c[x2][y2]=='1')||(c[x1][y1]=='1'&&c[x2][y2]=='0')))
				{
					flag[x2][y2]=1;
					cnt++;
					q.push(make_pair(x2,y2));
					s.push(make_pair(x2,y2));
				}
			}
		}
	}
	while(!s.empty())
	{
		int x1=s.top().first;
		int y1=s.top().second;
		mem[x1][y1]=cnt;
		s.pop();
	}
}
int main()
{
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			std::cin>>c[i][j];
		}
	}
	for(int i=1;i<=m;i++)
	{
		std::cin>>x>>y;
		if(mem[x][y])
		{
			std::cout<<mem[x][y]<<endl;
		}
		else
		{
			bfs(x,y);
			std::cout<<mem[x][y]<<endl;
		}
	}
	return 0;
}
