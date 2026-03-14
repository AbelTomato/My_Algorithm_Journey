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

int q;
ll n;

ll binary(ll left,ll right,ll limit)
{
	ll mid,ans=0;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		
		if(mid<=limit/mid)
		{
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
	cin>>n;
	ll k=binary(1,n,n);
	ll ans=3*k-2;
	
	if(n>=k*k+k)
		ans++;
	if(n>=k*k+2*k)
		ans++;
	
	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
		
//	freopen("sqrt3.in","r",stdin);
//	freopen("sqrt3.out","w",stdout);
	
	cin>>q;
	while(q--)
	{
		solve();
	}
	
	return 0;
}
