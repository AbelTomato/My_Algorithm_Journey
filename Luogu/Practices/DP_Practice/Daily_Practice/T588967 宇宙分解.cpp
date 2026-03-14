#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
ll a[100010];
const ll mod=998244353;
ll quickpow(ll a,ll b,ll p)
{
	ll res=1%p;
	while(b)
	{
		if(b&1)
		{
			res=res*a%p;
		}
		a=a*a%p;
		b>>=1;
	}
	return res;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	ll cnt=0;
	ll minn=a[1];
	for(int i=2;i<=n;i++)
	{
		if(a[i]>minn)
		{
			cnt++;
		}
		else if(a[i]<minn)
		{
			minn=a[i];
		}
	}
	cout<<quickpow(2,cnt,mod);
	return 0;
}
