#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int a[20010];
int t;
ll ans;
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a[i];
	}
	sort(a+1,a+n+1);
	for(int i=2;i<=n;i++)
	{
		ans+=(a[i-1]+a[i]);
		a[i]=a[i-1]+a[i];
		sort(a+i,a+n+1);
	}
	std::cout<<ans;
	return 0;
}
