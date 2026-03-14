#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
const ll mod=1e9+7;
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
	cin>>t;
	while(t--)
	{
		ll k;
		ll a,b;
		cin>>k>>a>>b;
		ll num=b-a+1;
		ll minn=(b/k)+1;
		ll diff;
		if(minn-a<=0)
		{
			diff=0;
		}
		else
		{
			diff=minn-a;
		}
		num-=diff;
		cout<<quickpow(2,num,mod)<<endl;
	}
	return 0;
}
