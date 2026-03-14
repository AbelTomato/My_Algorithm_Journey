#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=2e5+10;
ll a[maxn],b[maxn];
ll ans;
ll diff1[maxn],diff2[maxn];
ll sum1[maxn],sum2[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=m;i++)
	{
		cin>>b[i];
	}
	
	sort(a+1,a+n+1);
	sort(b+1,b+m+1);
	
	if(m==n)
	{
		for(int i=1;i<=n;i++)
		{
			ans+=abs(a[i]-b[i]);
		}
		
		cout<<ans;
	}
	else
	{
		ans=LONG_MAX;
		
		for(int i=1;i<=n;i++)
		{
			diff1[i]=abs(a[i]-b[i]);
			sum1[i]=sum1[i-1]+diff1[i];
		}
		
		for(int i=1;i<=n;i++)
		{
			diff2[i]=abs(a[i]-b[i+1]);
			sum2[i]=sum2[i-1]+diff2[i];
		}
		
		for(int i=1;i<=n+1;i++)
		{
			ans=min(ans,sum1[i-1]+sum2[n]-sum2[i-1]);
		}
		
		cout<<ans;
	}
	
	return 0;
}
