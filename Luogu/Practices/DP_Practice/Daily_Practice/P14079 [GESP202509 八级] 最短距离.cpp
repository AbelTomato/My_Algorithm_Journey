#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

const ll N=1e18;
const int maxn=1e9;
ll n,p,q;

ll gcd(ll x,ll y)
{
	while(y!=0)
	{
		ll mod=x%y;
		x=y;
		y=mod;
	}
	
	return x;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>p>>q;
	while(n--)
	{
		ll u,v;
		cin>>u>>v;
		
		if(u==v)
		{
			cout<<"0\n";
		}
		else if(min(u,v)==1)
		{
			cout<<p<<"\n";
		}
		else
		{
			if(u<v)
			{
				swap(u,v);
			}
			
			if(gcd(u,v)==1)
			{
				if(u>N/v)
				{
					cout<<p<<"\n";
				}
				else
				{
					cout<<min(p,2*q)<<"\n";
				}
			}
			else
			{
				cout<<min(2*p,q)<<"\n";
			}
		}
	}
	
	return 0;
}
