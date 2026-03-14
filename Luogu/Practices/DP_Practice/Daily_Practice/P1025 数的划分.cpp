#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,k;
int ans;
int maxnum;
void dfs(int nowloc,int sum,int cnt)
{
	if(cnt>k||sum>n)
	{
		return;
	}
	if(sum==n&&cnt==k)
	{
		ans++;
		return;
	}
	else if(cnt==k&&sum!=n)
	{
		return;
	}
	int aver=(n-sum)/(k-cnt);
	for(int i=1;i<=aver;i++)
	{
		if(i<nowloc)
		{
			continue;
		}
		sum+=i;
		cnt++;
		dfs(i,sum,cnt);
		sum-=i;
		cnt--;
	}
	return;
}
int main()
{
	cin>>n>>k;
	maxnum=n-(k-1);
	dfs(1,0,0);
	cout<<ans;
	return 0;
}

