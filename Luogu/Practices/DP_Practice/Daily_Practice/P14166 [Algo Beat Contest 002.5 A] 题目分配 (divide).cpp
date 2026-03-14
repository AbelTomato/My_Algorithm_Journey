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
ll n,m;
const ll maxn=1e18;
const ll lim=1414213562;

ll binary(ll left,ll right)
{
	ll mid;
	ll ans;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		
		if(n*mid+n*(n-1)/2<=m)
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
	cin>>n>>m;
	
	if(n>=lim)
	{
		return void(cout<<"-1 -1\n");
	}
	else if(n*(n+1)/2>m)
	{
		return void(cout<<"-1 -1\n");
	}
	
	ll first_a=(m-n*(n-1)/2)/n;
	ll sum=first_a*n+n*(n-1)/2;
	ll diff=m-sum;
	ll max_diff=m-n*(n-1)/2-1;
	ll min_diff=(diff==0) ? n-1 : n;
	
	cout<<max_diff<<" "<<min_diff<<"\n";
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
