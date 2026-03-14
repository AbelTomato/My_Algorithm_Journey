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
ll ans;
const ll mod=1e9+7;
const int maxn=2e5+10;
ll dp[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int val=i%10;
		
		if(val==0||val==5)
		{
			ans+=0;
		}
		else if(val==1||val==6)
		{
			ans+=1;
		}
		else if(val==2||val==7)
		{
			ans+=2;
		}
		else if(val==3||val==8)
		{
			ans+=3;
		}
		else if(val==4||val==9)
		{
			ans+=4;
		}
	}
	
	dp[0]=1;
	for(int i=1;i<=n;i++)
	{
		dp[i]=(dp[i-1]*i)%mod;
	}
	
	cout<<(dp[n-1]*ans)%mod;
	
	return 0;
}
