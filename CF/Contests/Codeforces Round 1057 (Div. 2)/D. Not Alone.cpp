#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=2e5+10;
ll a[maxn];

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	ll ans=0;
	
	for(int i=1;i<=n;i++)
	{
		int left=i-1;
		int right=i+1;
		
		if(left==0)
		{
			left=n;
		}
		if(right==n+1)
		{
			right=1;
		}
		
		ll ai=a[i],al=a[left],ar=a[right];
		if(al==ar&&al!=ai)
		{
			ll diff=abs(ai-al);
			
			if(ai>al)
			{
				a[i]-=diff;
			}
			else
			{
				a[i]+=diff;
			}
			
			ans+=diff;
		}
	}
	
	int i=1;
	
	while(i<=n)
	{
		int left=i-1;
		int right=i+1;
		
		if(left==0)
		{
			left=n;
		}
		if(right==n+1)
		{
			right=1;
		}
		
		ll ai=a[i],al=a[left],ar=a[right];
		if(ai!=al&&ai!=ar)
		{
			ll diff1=abs(ai-al),diff2=abs(ai-ar);
			
			if(diff1>diff2)
			{
				if(ai>ar)
				{
					a[i]-=diff2;
				}
				else
				{
					a[i]+=diff2;
				}
				
				ans+=diff2;
			}
			else
			{
				if(ai>al)
				{
					a[i]-=diff1;
				}
				else
				{
					a[i]+=diff1;
				}
				
				ans+=diff1;
			}
			
			i+=2;
		}
		else
		{
			i++;
		}
	}
	
	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
