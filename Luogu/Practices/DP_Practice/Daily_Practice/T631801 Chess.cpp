#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

ll n,m;
ll ans=1e18;
ll ex,ey;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	
	if((n%2)==1&&(m%2)==1)
	{
		ex=n;
		ey=m;
		
		ll step=(max(ex,ey)-1)/2;
		if((step-1)%4==0)
		{
			cout<<step;
		}
		else
		{
			if((step-1)%4==1)
			{
				cout<<step+3;
			}
			else if((step-1)%4==2)
			{
				cout<<step+2;
			}
			else
			{
				cout<<step+1;
			}
		}
	}
	else if((n-1)%2==1&&m%2==1)
	{
		ex=n-1;
		ey=m;
		
		ll step=(max(ex,ey)-1)/2;
		if((step-1)%4==1)
		{
			cout<<step;
		}
		else
		{
			if((step-1)%4==0)
			{
				cout<<step+1;
			}
			else if((step-1)%4==2)
			{
				cout<<step+3;
			}
			else
			{
				cout<<step+2;
			}
		}
	}
	else if(n%2==1&&(m-1)%2==1)
	{
		ex=n;
		ey=m-1;
		
		ll step=(max(ex,ey)-1)/2;
		if((step-1)%4==3)
		{
			cout<<step;
		}
		else
		{
			if((step-1)%4==0)
			{
				cout<<step+3;
			}
			else if((step-1)%4==1)
			{
				cout<<step+2;
			}
			else
			{
				cout<<step+1;
			}
		}
	}
	else if((n-1)%2==1&&(m-1)%2==1)
	{
		ex=n-1;
		ey=m-1;
		
		ll step=(max(ex,ey)-1)/2;
		if((step-1)%4==2)
		{
			cout<<step;
		}
		else
		{
			if((step-1)%4==0)
			{
				cout<<step+2;
			}
			else if((step-1)%4==1)
			{
				cout<<step+1;
			}
			else if((step-1)%4==3)
			{
				cout<<step+3;
			}
		}
	}
	else
	{
		cout<<-1;
		return 0;
	}
	
	return 0;
}
