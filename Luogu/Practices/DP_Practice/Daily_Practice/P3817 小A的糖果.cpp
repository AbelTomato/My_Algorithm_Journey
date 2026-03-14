#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,x;
ll a[200010];
ll ans;
int main()
{
	std::cin>>n>>x;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a[i];
	}
	for(int i=2;i<=n;i++)
	{
		if(a[i]+a[i-1]>x)
		{
			if(a[i]<a[i]+a[i-1]-x)
			{
				ans+=a[i];
				a[i]=0;
				ans+=(a[i-1]-x);
				a[i-1]-=(a[i-1]-x);
			}
			else
			{
				ans+=(a[i]+a[i-1]-x);
				a[i]-=(a[i]+a[i-1]-x);
			}
		}
	}
//	for(int i=2;i<=n-1;i++)
//	{
//		if(a[i]+a[i-1]>x&&a[i]+a[i+1]>x)
//		{
//			int diff=min(a[i],max(a[i]+a[i-1]-x,a[i]+a[i+1]-x));
//			a[i]-=diff;
//			ans+=diff;
//			if(a[i]<max(a[i]+a[i-1]-x,a[i]+a[i+1]-x))
//			{
//				if(a[i]+a[i-1]>=a[i]+a[i+1])
//				{
//					a[i-1]-=(a[i-1]-x);
//					ans+=(a[i-1]-x);
//				}
//				else
//				{
//					a[i+1]-=(a[i+1]-x);
//					ans+=(a[i+1]-x);
//				}
//			}
//		}
//	}
//	for(int i=1;i<=n-1;i++)
//	{
//		if(a[i]+a[i+1]>x)
//		{
//			int diff=min(a[i+1],a[i]+a[i+1]-x);
//			a[i+1]-=diff;
//			ans+=diff;
//			if(a[i+1]<a[i]+a[i+1]-x)
//			{
//				a[i]-=(a[i]-x);
//				ans+=(a[i]-x);
//			}
//		}
//	}
	std::cout<<ans;
	return 0;
}
