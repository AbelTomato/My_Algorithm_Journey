#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=2e5+10;
ll a[maxn];

void solve()
{
	cin>>n;
	ll ans=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	for(int i=1;i<=n;i+=2)
	{
		if(i==1)
		{
			if(a[1]>a[2])
			{
				ll diff=a[1]-a[2];
				a[1]-=diff;
				ans+=diff;
			}
		}
		else if(i==n)
		{
			if(a[n]>a[n-1])
			{
				ll diff=a[n]-a[n-1];
				a[n]-=diff;
				ans+=diff;
			}
		}
		else
		{
			ll min_val=min(a[i-1],a[i+1]);
			
			if(a[i]>min_val)
			{
				ll diff=a[i]-min_val;
				a[i]-=diff;
				ans+=diff;
			}
		}
	}
	
	for(int i=2;i<n;i+=2)
	{
		if(a[i-1]+a[i+1]>a[i])
		{
			ll diff=a[i-1]+a[i+1]-a[i];
			
			if(a[i+1]>=diff)
			{
				a[i+1]-=diff;
			}
			else
			{
				a[i-1]-=(diff-a[i+1]);
				a[i+1]=0;
			}
			
			ans+=diff;
		}
	}
	
	cout<<ans<<"\n";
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
