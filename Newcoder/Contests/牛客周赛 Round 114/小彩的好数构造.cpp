#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;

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
	
	cin>>n;
	ll start=quick_pow(10,n-1);
	ll end=start*10;
	
	for(ll i=start;i<=end;i++)
	{
		for(ll j=i;j<=end;j++)
		{
			ll val=i*j;
			int pre=0;
			bool flag=true;
			bool exist_1=false,exist_2=false,exist_3=false;
			while(val)
			{
				int last_bit=val%10;
				if(last_bit==0||last_bit>=4||last_bit==pre)
				{
					flag=false;
					break;
				}
				if(last_bit==1)
				{
					exist_1=true;
				}
				if(last_bit==2)
				{
					exist_2=true;
				}
				if(last_bit==3)
				{
					exist_3=true;
				}
				pre=last_bit;
				val/=10;
			}
			
			if(flag&&exist_1&&exist_2&&exist_3)
			{
				cout<<i<<" "<<j;
				return 0;
			}
		}
	}
	
	cout<<-1;
	
	return 0;
}
