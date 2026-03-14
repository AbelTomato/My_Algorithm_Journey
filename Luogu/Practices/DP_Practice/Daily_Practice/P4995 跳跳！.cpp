#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
ll ans;
int n;
int h[310];
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>h[i];
	}
	sort(h,h+n+1);
	if(n%2==0)
	{
		for(int i=0;i<=n/2;i++)
		{
			ans+=pow(h[n-i]-h[i],2);
			if(i!=n/2)
			{
				ans+=pow(h[n-i]-h[i+1],2);
			}
		}
	}
	else
	{
		for(int i=0;i<=n/2;i++)
		{
			ans+=pow(h[n-i]-h[i],2);
			ans+=pow(h[n-i]-h[i+1],2);
		}
	}
	std::cout<<ans;
	return 0;
}
