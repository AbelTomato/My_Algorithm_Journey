#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,x,y;
ll a[100010],b[100010];
int main()
{
	std::cin>>n>>x>>y;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a[i]>>b[i];
	}
	for(int i=1;i<=n;i++)
	{
		if(x>y||x<a[i])
		{
			break;
		}
		else
		{
			x-=a[i];
			x+=b[i];
		}
	}
	std::cout<<x;
	return 0;
}
