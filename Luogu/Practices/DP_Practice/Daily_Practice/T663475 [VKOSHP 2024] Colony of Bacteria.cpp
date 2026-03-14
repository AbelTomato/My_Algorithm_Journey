#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

ll k;

ll quick_pow(ll a,ll b)
{
	ll res=1;
	
	while(b)
	{
		if(b&1)
		{
			res=res*a;
		}
		
		a=a*a;
		b>>=1;
	}
	
	return res;
}


int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>k;
	
	if(k==1)
	{
		cout<<1;
	}
	else if(k==2)
	{
		cout<<9;
	}
	else
	{
		if(k%2==0)
		{
			cout<<pow(2*k-1,2)-4*(quick_pow(2,(k/2)-1)-1);
		}
		else
		{
			cout<<pow(2*k-1,2)-4*(quick_pow(2,k/2)-1);
		}
	}
	
	return 0;
}
