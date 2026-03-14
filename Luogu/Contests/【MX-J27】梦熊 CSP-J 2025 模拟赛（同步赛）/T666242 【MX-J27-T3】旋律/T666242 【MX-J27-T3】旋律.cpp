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

int c,t;
ll n,k;
const int maxn=1e5+10;
const int INF=INT_MAX;
ll a[maxn];

ll calc(ll x)
{
	ll max_val=0,min_val=INF;
	ll res=0;
	
	for(int i=1;i<=n;i++)
	{
		ll temp_max=max(max_val,a[i]);
		ll temp_min=min(min_val,a[i]);
		ll new_val=k-(temp_max-temp_min);
		
		if(temp_max-temp_min<=x)
		{
			max_val=temp_max;
			min_val=temp_min;
			res+=new_val;
		}
	}
	
	return res;
}

ll binary(ll left,ll right,ll now_min)
{
	ll mid,ans;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		ll res=calc(mid);
		
		if(res>now_min)
		{
			now_min=res;
			ans=mid;
			left=mid+1;
		}
		else
		{
			right=mid-1;
		}
	}
	
	return ans;
}

void solve()
{
	cin>>n>>k;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	ll ans=LLONG_MIN;
	sort(a+1,a+n+1);
	int l=1;
	for(int r=1;r<=n;r++)
	{
		while(l<=r&&a[r]-a[l]>k*(r-l))
		{
			l++;
		}
		
		ans=max(ans,k*(r-l+1)-(a[r]-a[l]));
	}
	
	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
//	freopen("melody6.in","r",stdin);
//	freopen("melody6.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
