#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int dp[1000010],rec[1000010];
int dfs(int a)
{
	if(a==1)
	{
		return 1;
	}
	int ans=1;
	for(int i=1;i<=a/2;i++)
	{
		if(rec[i])		//记忆化搜索，要不然会TLE 
		{
			ans+=rec[i];
		}
		else
		{
			rec[i]=dfs(i);
			ans+=rec[i];
		}
	}
	return ans;
}
int main()
{
	cin>>n;
	/*		Solution1:dp 
	for(int i=1;i<=n;i++)
	{
		dp[i]=1;
	}
	for(int i=2;i<=n;i++)
	{
		for(int j=1;j<=i/2;j++)
		{
			dp[i]+=dp[j];
		}
	}
	cout<<dp[n];
	*/
	
	//		Solution2:递归
	cout<<dfs(n);
	return 0;
}

