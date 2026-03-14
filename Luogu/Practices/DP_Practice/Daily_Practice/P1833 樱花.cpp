#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

string ts,te;
int n;
const int maxn=10010;
int t[maxn],c[maxn],p[maxn];
int dp[maxn];
int h1,h2,m1,m2;
int k;
int ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>ts>>te>>n;
	
	if(ts[1]==':')
	{
		h1=(int)(ts[0]-'0');
		m1=(int)(ts[2]-'0')*10+(int)(ts[3]-'0');
	}
	else
	{
		h1=(int)(ts[0]-'0')*10+(int)(ts[1]-'0');
		m1=(int)(ts[3]-'0')*10+(int)(ts[4]-'0');
	}
	if(te[1]==':')
	{
		h2=(int)(te[0]-'0');
		m2=(int)(te[2]-'0')*10+(int)(te[3]-'0');
	}
	else
	{
		h2=(int)(te[0]-'0')*10+(int)(te[1]-'0');
		m2=(int)(te[3]-'0')*10+(int)(te[4]-'0');
	}
	
	k=(h2-h1-1)*60+(60-m1)+m2;
	
	for(int i=1;i<=n;i++)
	{
		cin>>t[i]>>c[i]>>p[i];
	}
	
	for(int i=1;i<=n;i++)
	{
		if(p[i]==0)
		{
			for(int j=t[i];j<=k;j++)
			{
				dp[j]=max(dp[j],dp[j-t[i]]+c[i]);
			}
		}
		else
		{
			int num=p[i];
			
			for(int j=1;j<=num;j++)
			{
				int new_t=j*t[i];
				int new_c=j*c[i];
				
				for(int l=k;l>=new_t;l--)
				{
					dp[l]=max(dp[l],dp[l-new_t]+new_c);
				}
				
				num-=j;
			}
			
			if(num>0)
			{
				int new_t=num*t[i];
				int new_c=num*c[i];
				
				for(int l=k;l>=new_t;l--)
				{
					dp[l]=max(dp[l],dp[l-new_t]+new_c);
				}
			}
		}
	}
	
	for(int i=0;i<=k;i++)
	{
		ans=max(ans,dp[i]);
	}
	
	cout<<ans;
	return 0;
}
