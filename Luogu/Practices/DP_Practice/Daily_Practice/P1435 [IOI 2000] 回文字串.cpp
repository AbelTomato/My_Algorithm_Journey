#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
const int maxn=1010;
int dp[maxn][maxn];
int ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>s;
	int len=s.length();
	for(int i=0;i<len;i++)
	{
		dp[i][i]=1;
	}
	for(int l=2;l<=len;l++)
	{
		for(int i=0;i<len;i++)
		{
			int j=i+l-1;
			if(j<len)
			{
				if(s[i]==s[j])
				{
					if(l==2)
					{
						dp[i][j]=2;
					}
					else
					{
						dp[i][j]=dp[i+1][j-1]+2;
					}
				}
				else
				{
					dp[i][j]=max(dp[i][j-1],dp[i+1][j]);
				}
				ans=max(ans,dp[i][j]);
			}
		}
	}
//	for(int i=0;i<len;i++)
//	{
//		for(int j=i;j<len;j++)
//		{
//			cout<<i<<" "<<j<<" "<<dp[i][j]<<endl;
//		}
//	}
	cout<<len-ans;
	return 0;
}
