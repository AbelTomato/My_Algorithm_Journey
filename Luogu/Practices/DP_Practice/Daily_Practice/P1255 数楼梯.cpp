#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
ull dp[5010];
int main()
{
	std::cin>>n;
	dp[0]=1,dp[1]=1;
	for(int i=2;i<=n;i++)
	{
		dp[i]=dp[i-1]+dp[i-2];
	}
	std::cout<<dp[n];
	return 0;
}
