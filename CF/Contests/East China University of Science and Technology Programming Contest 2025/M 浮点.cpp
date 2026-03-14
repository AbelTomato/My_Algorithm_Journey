#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t,n;
int maxn;

ll quick_pow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)
			res*=a;
		a*=a;
		b>>=1;
	}
	return res;
}

void solve()
{
	cin>>n;
	if(n>maxn)
		return void(cout<<"-1\n");
	
	int low=quick_pow(2,29);
	
	for(int i=low;i<=low+n-1;i++)
		cout<<i<<" ";
		
	cout<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	maxn=quick_pow(2,29)+1;
	
	cin>>t;
	while(t--)
		solve();
	
	return 0;
}
