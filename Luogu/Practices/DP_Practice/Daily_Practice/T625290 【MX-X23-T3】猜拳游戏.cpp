#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

ll n,m;
string a,b;
ll ans;
ll lcm;

ll gcd(ll x,ll y)
{
	while(1)
	{
		ll mod=x%y;
		if(mod==0)
		{
			return y;
		}
		
		x=y;
		y=mod;
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	cin>>a>>b;
	
	if(m!=1)
	{
		lcm=n*m/gcd(max(n,m),min(n,m));
		
		for(int i=1;i<=lcm;i++)
		{
			char x,y;
			if(i%n==0)
			{
				x=a[n-1];
			}
			else
			{
				x=a[i%n-1];
			}
			if(i%m==0)
			{
				y=b[m-1];
			}
			else
			{
				y=b[i%m-1];
			}
			
			if(x==y)
			{
				ans++;
			}
		}
		
		cout<<ans;
	}
	else
	{
		int cnt1=0,cnt2=0,cnt3=0;
		for(int i=0;i<n;i++)
		{
			if(a[i]=='R')
			{
				cnt1++;
			}
			else if(a[i]=='P')
			{
				cnt2++;
			}
			else
			{
				cnt3++;
			}
		}
		
		if(b[0]=='R')
		{
			cout<<min(cnt1,min(cnt2,cnt3)+1);
		}
		else if(b[0]=='P')
		{
			cout<<min(cnt2,min(cnt1,cnt3)+1);
		}
		else
		{
			cout<<min(cnt3,min(cnt1,cnt2)+1);
		}
	}
	
	return 0;
}
