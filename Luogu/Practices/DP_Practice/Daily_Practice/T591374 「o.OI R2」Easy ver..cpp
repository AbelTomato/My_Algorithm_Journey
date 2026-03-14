#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
const int mod=1e9+7;

ll quick_pow(ll a,ll b,ll p)
{
	ll res=1%p;
	
	while(b)
	{
		if(b&1)
		{
			res=(res*a)%p;
		}
		
		a=(a*a)%p;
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
		ll n,m,k;
		cin>>n>>m>>k;
		
		if(n==1&&m==1)
		{
			if(k>1)
			{
				cout<<0<<endl;
			}
			else
			{
				cout<<1<<endl;
			}
		}
		else if(k==1)
		{
			cout<<quick_pow(2,n*m-1,mod)<<endl;
		}
	}
	return 0;
}
