#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n;
string s;
const int maxn=2e5+10;
const int INF=INT_MAX;

void solve()
{
	cin>>n>>s;
	int dp[maxn][2];
	int first_occur=n;
	for(int i=0;i<n;i++)
	{
		if(s[i]=='0')
		{
			first_occur=i;
			break;
		}
	}
	
	if(first_occur==n-1||first_occur==n)
		return void(cout<<"YES\n");
	
	dp[first_occur][1]=1;
	dp[first_occur][0]=(!first_occur) ? 0 : 1;
	
	for(int i=first_occur+1;i<n;i++)
	{
		if(s[i]=='0')
		{
			if(i>=2)
			{
				if(s[i-1]=='1'&&s[i-2]=='1')
				{
					dp[i][0]=dp[i][1]=min(dp[i-1][0]+1,dp[i-1][1]+1);
					if(i==n-1)
					{
						if(dp[i-1][0]&&dp[i-1][1])
							return void(cout<<"NO\n");
						else
							return void(cout<<"YES\n");
					}
				}
				else
				{
					dp[i][0]=dp[i][1]=INF;
					if(s[i-1]=='0')
					{
						dp[i][0]=min(max(dp[i-1][0],0),max(dp[i-1][1]-1,0));
						dp[i][1]=(i==n-1) ? min(dp[i-1][0],dp[i-1][1]-1) : min(dp[i-1][0]+1,dp[i-1][1]);
					}
					if(s[i-2]=='0')
					{
						dp[i][0]=min({dp[i][0],max(dp[i-2][1]-1,0),dp[i-2][0]+1});
						dp[i][1]=(i==n-1) ? min({dp[i][1],dp[i-2][0],dp[i-2][1]}) : min({dp[i][1],dp[i-2][0]+1,dp[i-2][1]+1});
					}
				}
			}
			else
			{
				dp[i][0]=min(max(dp[i-1][0],0),max(dp[i-1][1]-1,0));
				dp[i][1]=(i==n-1) ? min(dp[i-1][0],dp[i-1][0]) : min(dp[i-1][0]+1,dp[i-1][1]+1);
			}
		}
		else
		{
			dp[i][0]=dp[i-1][0];
			dp[i][1]=dp[i-1][1];
		}
	}
	
	int last_occur;
	for(int i=n-1;i>=0;i--)
	{
		if(s[i]=='0')
		{
			last_occur=i;
			break;
		}
	}
	
//	for(int i=0;i<n;i++)
//	{
//		if(s[i]=='0')
//		{
//			cout<<i<<" "<<dp[i][0]<<" "<<dp[i][1]<<"\n";
//		}
//	}
	
	if(dp[last_occur][0]&&dp[last_occur][1])
		cout<<"NO\n";
	else
		cout<<"YES\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
