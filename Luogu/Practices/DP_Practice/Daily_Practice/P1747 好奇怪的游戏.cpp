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
int a,b,c,d;
int dx[15]={0,2,1,2,-1,2,2,-2,-2,-2,-1,1,-2};
int dy[15]={0,1,2,2,2,-1,-2,2,-1,1,-2,-2,-2};
bool flag[30][30];
int ans[30][30];
void bfs(int x,int y)
{
	flag[1][1]=1;
	ans[1][1]=0;
	queue <pair<int,int>> q;
	q.push(make_pair(1,1));
	while(!q.empty())
	{
		int x1=q.front().first;
		int y1=q.front().second;
		q.pop();
		if(x1==x&&y1==y)
		{
			break;
		}
		for(int i=1;i<=12;i++)
		{
			int x2=x1+dx[i];
			int y2=y1+dy[i];
			if(x2>=1&&x2<=x+2&&y2>=1&&y2<=y+2)
			{
				if(!flag[x2][y2])
				{
					flag[x2][y2]=1;
					q.push(make_pair(x2,y2));
					ans[x2][y2]=ans[x1][y1]+1;
				}
			}
		}
	}
}
int main()
{
	std::cin>>a>>b>>c>>d;
	bfs(a,b);
	std::cout<<ans[a][b]<<endl;
	memset(ans,0,sizeof(ans));
	memset(flag,0,sizeof(flag));
	bfs(c,d);
	std::cout<<ans[c][d];
	return 0;
}
