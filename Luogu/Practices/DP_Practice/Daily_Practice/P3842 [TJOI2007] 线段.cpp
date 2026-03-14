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
const int maxn=2e4+10;
int l[maxn],r[maxn];
int len[maxn];
int dp[maxn][2];
int ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>l[i]>>r[i];
		len[i]=r[i]-l[i];
	}
	
	dp[1][0]=r[1]-1+len[1];
	dp[1][1]=r[1]-1;
	
	for(int i=2;i<=n;i++)
	{
		int prel=l[i-1],nowl=l[i];
		int prer=r[i-1],nowr=r[i];
		
		dp[i][0]=min(dp[i-1][0]+abs(prel-nowr),dp[i-1][1]+abs(prer-nowr))+len[i]+1;
		dp[i][1]=min(dp[i-1][0]+abs(prel-nowl),dp[i-1][1]+abs(prer-nowl))+len[i]+1;
	}
	
	ans=min(dp[n][0]+abs(n-l[n]),dp[n][1]+abs(n-r[n]));
	
	cout<<ans;
	
	return 0;
}
