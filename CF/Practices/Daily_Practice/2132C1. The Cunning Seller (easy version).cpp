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
int n;

ll quick_pow(ll a,ll b)
{
	ll res=1;
	if(b<0)
	{
		return 1;
	}
	
	while(b)
	{
		if(b&1)
			res*=a;
		a*=a;
		b>>=1;
	}
	return res;
}

int binary(int left,int right,ll limit)
{
	int mid;
	int ans;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		
		if(quick_pow(3,mid)<=limit)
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
	ll ans=0;
	
	while(n)
	{
		int x=binary(0,25,n);
		ll val=quick_pow(3,x);
		ll weight=quick_pow(3,x+1)+x*quick_pow(3,x-1);
		ans+=weight;
		n-=val;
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
