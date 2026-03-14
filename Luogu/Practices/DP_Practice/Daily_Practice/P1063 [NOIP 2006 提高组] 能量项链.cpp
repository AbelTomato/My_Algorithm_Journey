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
const int maxn=110;
int a[maxn<<1];
int dp[maxn<<1][maxn<<1];
int ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i+n]=a[i];
	}
	
	for(int len=2;len<=n;len++)
	{
		for(int i=1;i+len-1<=2*n-1;i++)
		{
			int j=i+len-1;
			
			for(int k=i;k<j;k++)
			{
				dp[i][j]=max(dp[i][j],dp[i][k]+dp[k+1][j]+a[i]*a[k+1]*a[j+1]);
				ans=max(ans,dp[i][j]);
			}
		}
	}
	
	cout<<ans;
	
//	for(int cnt=1;cnt<n;cnt++)
//	{
//		for(int l=2;l<=n;l++)
//		{
//			for(int i=1;i<=n;i++)
//			{
//				int j=i+l-1;
//				if(j>n)
//				{
//					break;
//				}
//				
//				for(int k=1;k<=l-1;k++)
//				{
//					dp[i][j][k]=max(dp[i][j][k],max(dp[i+1][j][k-1]+a[i]*a[(i+1==n) ? n : (i+1)%n]*a[(i+2==n) ? n : (i+2)%n],dp[i][j-1][k-1]+a[j-1]*a[j]*a[(j+1==n) ? n : (j+1)%n]));
//					ans=max(ans,dp[i][j][k]);
//				}
//			}
//		}
//		
//		for(int i=1;i<n;i++)
//		{
//			swap(a[i],a[i+1]);
//		}
//	}
//	
//	
//	cout<<ans;
	
//	for(int k=1;k<n;k++)
//	{
//		for(int i=2;i<=n;i++)
//		{
//			for(int j=i-1;j>=1;j--)
//			{
//				dp[i][j]=max(dp[i][j],dp[i-1][j-1]+a[i-1]*a[i]*a[min(i+1,n)]);
//				ans=max(ans,dp[i][j]);
//			}
//		}
//		
//		for(int i=1;i<n;i++)
//		{
//			swap(a[i],a[i+1]);
//		}
//	}
//	
//	cout<<ans;
	
	return 0;
}
