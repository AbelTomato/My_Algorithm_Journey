#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
//char mp[4510][4510];
//int n,m;
//char c[1510][1510];
//bool flag;
//int dx[10]={0,1,0,-1,0};
//int dy[10]={0,0,1,0,-1};
//bool mark[4510][4510];
//void dfs(int x,int y)
//{
//	if(x==1||x==3*n||y==1||y==3*m)
//	{
//		flag=true;
//		return;
//	}
//	if(flag)
//	{
//		return;
//	}
//	for(int i=1;i<=4;i++)
//	{
//		int next_x=x+dx[i];
//		int next_y=y+dy[i];
//		if(next_x>=1&&next_x<=3*n&&next_y>=1&&next_y<=3*m)
//		{
//			if((!mark[next_x][next_y])&&(mp[next_x][next_y]!='#'))
//			{
//				mark[next_x][next_y]=1;
//				dfs(next_x,next_y);
//				mark[next_x][next_y]=0;
//			}
//		}
//	}
//}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
//	while(cin>>n>>m)
//	{
//		flag=false;
//		int sx,sy;
//		for(int i=1;i<=n;i++)
//		{
//			for(int j=1;j<=m;j++)
//			{
//				cin>>c[i][j];
//				mark[i][j]=0;
//				if(c[i][j]=='S')
//				{
//					sx=i+n;
//					sy=j+m;
//					c[i][j]='.';
//				}
//			}
//		}
//		for(int i=n+1;i<=2*n;i++)
//		{
//			for(int j=1;j<=m;j++)
//			{
//				mp[i][j]=c[i-n][j];
//			}
//		}
//		for(int i=1;i<=n;i++)
//		{
//			for(int j=m+1;j<=2*m;j++)
//			{
//				mp[i][j]=c[i][j-m];
//			}
//		}
//		for(int i=2*n+1;i<=3*n;i++)
//		{
//			for(int j=m+1;j<=2*m;j++)
//			{
//				mp[i][j]=c[i-2*n][j-m];
//			}
//		}
//		for(int i=n+1;i<=2*n;i++)
//		{
//			for(int j=2*m+1;j<=3*m;j++)
//			{
//				mp[i][j]=c[i-n][j-2*m];
//			}
//		}
//		for(int i=n+1;i<=2*n;i++)
//		{
//			for(int j=m+1;j<=2*m;j++)
//			{
//				mp[i][j]=c[i-n][j-m];
//			}
//		}
//		for(int i=1;i<=n;i++)
//		{
//			for(int j=1;j<=m;j++)
//			{
//				mp[i][j]=c[i][j];
//			}
//		}
//		for(int i=2*n+1;i<=3*n;i++)
//		{
//			for(int j=1;j<=m;j++)
//			{
//				mp[i][j]=c[i-2*n][j];
//			}
//		}
//		for(int i=2*n+1;i<=3*n;i++)
//		{
//			for(int j=2*m+1;j<=3*m;j++)
//			{
//				mp[i][j]=c[i-2*n][j-2*m];
//			}
//		}
//		for(int i=1;i<=n;i++)
//		{
//			for(int j=2*m+1;j<=3*m;j++)
//			{
//				mp[i][j]=c[i][j-2*m];
//			}
//		}
//		dfs(sx,sy);
//		if(flag)
//		{
//			cout<<"Yes"<<endl;
//		}
//		else
//		{
//			cout<<"No"<<endl;
//		}
//	}
	return 0;
}
