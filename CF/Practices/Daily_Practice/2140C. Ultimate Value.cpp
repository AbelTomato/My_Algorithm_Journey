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
const int maxn=2e5+10;
const ll INF=LLONG_MAX/2;
ll a[maxn];
ll val[maxn];

void solve()
{
	cin>>n;
	ll initial_val=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		val[i]=2*a[i]+i;
		initial_val+=(i%2) ? a[i] : -a[i];
	}
	
	ll final_val=initial_val;
	if(n%2==0)
	{
		final_val+=n-2;
	}
	else
	{
		final_val+=n-1;
	}
	
	ll min_val=INF,max_val=0;
	for(int i=1;i<=n;i++)
	{
		if(i==1)
		{
			min_val=min(min_val,2*a[i]+i);
			continue;
		}
		
		if(i%2)
		{
			final_val=max(final_val,initial_val+i-2*a[i]+max_val);
			min_val=min(min_val,2*a[i]+i);
		}
		else
		{
			final_val=max(final_val,initial_val+i+2*a[i]-min_val);
			max_val=max(max_val,2*a[i]-i);
		}
	}
	
//	ll min_even=INF,min_odd=INF;
//	for(int i=1;i<=n;i++)
//	{
//		if(i%2)
//		{
//			final_val=max(final_val,initial_val+i-2*a[i]-min_odd);
//			min_even=min(min_even,i+2*a[i]);
//		}
//		else
//		{
//			final_val=max(final_val,initial_val+i+2*a[i]-min_even);
//			min_odd=min(min_odd,i-2*a[i]);
//		}
//	}
	
	cout<<final_val<<"\n";
	
//	ll odd_min_val=INF;
//	ll even_max_val=0;
//	
//	for(int i=1;i<=n;i++)
//	{
//		if(i%2)
//			odd_min_val=min(odd_min_val,val[i]);
//		else
//			even_max_val=max(even_max_val,val[i]);
//	}
//	
////	debug(initial_val);
////	debug(even_max_val);
////	debug(odd_min_val);
//	
//	int dis=0;
//	if(n%2)
//		dis=n-1;
//	else
//		dis=n-2;
//	
//	ll final_val=max({initial_val,initial_val+dis,initial_val+even_max_val-odd_min_val});
//	cout<<final_val<<"\n";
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

