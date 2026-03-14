#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
const int maxn=210;
double dp[maxn][maxn];
struct str
{
	double x,y;
	double p;
}cow[maxn];
double dist(double x1,double y1,double x2,double y2)
{
	return sqrt(pow(x1-x2,2)+pow(y1-y2,2));
}
double ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>cow[i].x>>cow[i].y>>cow[i].p;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(i==j)
			{
				dp[i][j]=0;
			}
			else
			{
				double x1=cow[i].x,y1=cow[i].y;
				double x2=cow[j].x,y2=cow[j].y;
				double dis=dist(x1,y1,x2,y2);
				if(dis<=cow[i].p)
				{
					dp[i][j]=1;
				}
				else
				{
					dp[i][j]=1e9;
				}
				if(dis<=cow[j].p)
				{
					dp[j][i]=1;
				}
				else
				{
					dp[j][i]=1e9;
				}
			}
		}
	}
	for(int k=1;k<=n;k++)			//dp用于计算两点间是否可达，即若i,k可达且k,j可达，则i,j可达
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(dp[i][k]!=1e9&&dp[k][j]!=1e9&&i!=k&&k!=j&&i!=j)
				{
					dp[i][j]=1;
				}
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		double sum=0;
		for(int j=1;j<=n;j++)
		{
			if(dp[i][j]==1)
			{
				sum++;
			}
		}
		ans=max(ans,sum);
	}
	cout<<ans+1;
	return 0;
}
