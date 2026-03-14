#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

ll x,y;
ll ans;

ll gcd(ll a,ll b)
{
	if(a<b)
	{
		swap(a,b);
	}
	
	ll mod=a%b;
	
	if(mod)
	{
		return gcd(b,mod);
	}
	else
	{
		return b;
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>x>>y;
	ll n=x*y;
	
	for(int i=x;i<=y;i++)
	{
		if(n%i==0&&gcd(i,n/i)==x)
		{
			ans++;
		}
	}
	
	cout<<ans;
	
	return 0;
}
