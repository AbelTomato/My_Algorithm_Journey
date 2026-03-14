#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=2e5+10;
int a[maxn];
int dp[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	dp[1]=a[1];
	for(int i=2;i<=n;i++)
	{
		dp[i]=max(dp[i-1],dp[i-2]+a[i]);
	}
	
	cout<<dp[n];
	
	return 0;
}
