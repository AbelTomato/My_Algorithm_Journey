#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<cstring>
#define ll long long
#define ull unsigned long long
using namespace std;
int t,n,m;
int a[10][10];
bool flag[10][10];
int ans;
int dx[10]={0,1,1,1,-1,-1,-1,0,0};
int dy[10]={0,1,-1,0,1,-1,0,1,-1};
void dfs(int x,int y,int sum)
{
}
int main()
{
	std::cin>>t;
	while(t)
	{
		t--;
		memset(flag,0,sizeof(flag));
		ans=0;
		std::cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				std::cin>>a[i][j];
			}
		}
		dfs(1,1,0);
		std::cout<<ans<<endl;
	}
	return 0;
}
