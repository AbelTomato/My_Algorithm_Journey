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
const int maxn=1919810;
int n,m,x,y;
int a[410][410];
queue <int> qx;
queue <int> qy;
bool flag[410][410];
int diec1[10]={0,1,2,1,2,-1,-2,-1,-2};
int diec2[10]={0,2,1,-2,-1,2,1,-2,-1};
void bfs(int x,int y)
{
	a[x][y]=0;
	flag[x][y]=1;
	qx.push(x);
	qy.push(y);
	while((!qx.empty())&&(!qy.empty()))
	{
		int x1=qx.front(),y1=qy.front();
		qx.pop();
		qy.pop();
		for(int i=1;i<=8;i++)
		{
			int x2=x1+diec1[i],y2=y1+diec2[i];
			if((!flag[x2][y2])&&x2>=1&&x2<=n&&y2>=1&&y2<=m)
			{
				qx.push(x2);
				qy.push(y2);
				flag[x2][y2]=1;
				a[x2][y2]=a[x1][y1]+1;
			}
		}
	}
}
int main()
{
	std::cin>>n>>m>>x>>y;
	memset(a,-1,sizeof(a));
	bfs(x,y);
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			std::cout<<a[i][j]<<" ";
		}
		std::cout<<endl;
	}
	return 0;
}
