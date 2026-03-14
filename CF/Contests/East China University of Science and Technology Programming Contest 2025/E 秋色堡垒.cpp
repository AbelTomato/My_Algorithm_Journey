#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
ll n,x,y;
const int maxn=1e5+10;
ll a[maxn];
ll sum[maxn];

bool cmp(ll x,ll y)
{
	return x>y;
}

void solve()
{
	ll ans=0;
	cin>>n>>x>>y;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	
	if(x>=y)
	{
		for(int k=1;k<=n/2;k++)
		{
			ll bigger=sum[k];
			ll smaller=sum[2*k]-sum[k];
			
			ans=max(ans,x*bigger+y*smaller);
		}
	}
	else
	{
		for(int k=1;k<=n/2;k++)
		{
			ll bigger=sum[k];
			ll smaller=sum[2*k]-sum[k];
			
			ans=max(ans,x*smaller+y*bigger);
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
