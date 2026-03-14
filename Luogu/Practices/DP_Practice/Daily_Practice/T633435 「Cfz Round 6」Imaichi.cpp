#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
bool cmp(int x,int y)
{
	return x>y;
}
int n,m,s,k;
int mp[1010][1010];
int dis[1010][1010];
int c,t;
int ans;
int dx[10]={0,1,0,0};
int dy[10]={0,0,1,-1};
void bfs(int x,int y,int s)
{
	priority_queue <pair<pair<int,int>,int>,vector<pair<pair<int,int>,int>>,decltype(&cmp)> q;
}
int main()
{
	scanf("%d%d",&c,&t);
	while(t)
	{
		t--;
		scanf("%d%d%d%d",&n,&m,&s,&k);
		ans=-1;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				dis[i][j]=-1;
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				scanf("%d",&mp[i][j]);
			}
		}
		for(int i=1;i<=m;i++)
		{
			bfs(1,i,s);
		}
		if(ans<0)
		{
			printf("-1\n");
		}
		else
		{
			printf("%d\n",ans);
		}
	}
	return 0;
}
