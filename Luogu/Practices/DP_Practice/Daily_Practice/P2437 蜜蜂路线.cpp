#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int m,n;
ull dp[1010];
int main()
{
	std::cin>>m>>n;
	dp[m]=1;
	dp[m+1]=1;
	for(int i=m+2;i<=n;i++)
	{
		dp[i]=dp[i-1]+dp[i-2];
	}
	std::cout<<dp[n];
	return 0;
}
