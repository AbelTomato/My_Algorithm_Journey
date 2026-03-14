#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,p;
int a[100010],b[100010];
ll sum;
bool check(double x)
{
	double sum=0;
	for(int i=1;i<=n;i++)
	{
		if(sum>p*x)
		{
			return false;
		}
		if(a[i]*x>b[i])
		{
			sum+=(a[i]*x-b[i]);
		}
	}
	if(p*x>=sum)
	{
		return true;
	}
	else
	{
		return false;
	}
}
double binary(double left,double right)
{
	double mid;
	while(1e-6+left<right)
	{
		mid=(left+right)/2;
		if(check(mid))
		{
			left=mid;
		}
		else
		{
			right=mid;
		}
	}
	return left;
}
int main()
{
	std::cin>>n>>p;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a[i]>>b[i];
		sum+=a[i];
	}
	if(p>=sum)
	{
		std::cout<<-1;
	}
	else
	{
		std::cout<<fixed<<setprecision(10)<<binary(0,pow(10,10));
	}
	return 0;
}
