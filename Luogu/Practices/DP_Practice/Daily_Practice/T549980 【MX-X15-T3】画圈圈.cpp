#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>t;
	while(t--)
	{
		ll k,l;
		cin>>k>>l;
		if(k==2)
		{
			int i=1;
			for(i=1;;i++)
			{
				if(pow(2,i)<=l&&pow(2,i+1)>l)
				{
					break;
				}
			}
			cout<<2*(1+i)<<endl;
		}
		else if(k%2==0)
		{
			ll r=k/2;
			if(l==1)
			{
				cout<<2<<endl;
			}
			else if(l==2)
			{
				cout<<2*r+1<<endl;
			}
			else
			{
				ll x0=r,y0=r;
				cout<<x0+(l-2)*r+y0+(l-2)*r+1<<endl;
			}
		}
		else
		{
			ll x0=(k+1)/2,y0=(k-1)/2;
			if(l==1)
			{
				cout<<2<<endl;
			}
			else if(l==2)
			{
				cout<<x0+y0+1<<endl;
			}
			else
			{
				ll x1=x0+(l-2)*x0,y1=y0+(l-2)*y0;
				cout<<x1+y1+1<<endl;
			}
		}
	}
	return 0;
}
