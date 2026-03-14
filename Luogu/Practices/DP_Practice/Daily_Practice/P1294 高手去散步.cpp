#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
int mp[30][30];
int ans;
bool flag[30];
void dfs(int sum,int node)
{
	bool check=false;
	for(int i=1;i<=n;i++)
	{
		if(mp[node][i]&&(!flag[i]))
		{
			check=true;
			flag[i]=1;
			dfs(sum+mp[node][i],i);
			flag[i]=0;
		}
	}
	if(!check)
	{
		ans=max(ans,sum);
		return;
	}
}
int main()
{
	std::cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int weigh,node1,node2;
		std::cin>>node1>>node2>>weigh;
		mp[node1][node2]=mp[node2][node1]=weigh;
	}
	for(int i=1;i<=n;i++)
	{
		flag[i]=1;
		dfs(0,i);
		flag[i]=0;
	}
	std::cout<<ans;
	return 0;
}
