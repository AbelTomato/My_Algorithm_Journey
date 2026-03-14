#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
double n,m,k;
double check(double x)
{
	ull u=n*(x/100)*pow(1+x/100,m)/(pow(1+x/100,m)-1);
	if(u>1e10)
	{
		return 1e9;
	}
	return n*(x/100)*pow(1+x/100,m)/(pow(1+x/100,m)-1);
}
double binary(double left,double right)
{
	double mid;
	while((1e-8)+left<right)
	{
		mid=(left+right)/2;
		if(check(mid)>k)
		{
			right=mid;
		}
		else
		{
			left=mid;
		}
	}
	return left;
}
int main()
{
	std::cin>>n>>k>>m;
	std::cout<<fixed<<setprecision(1)<<binary(0,300);
	return 0;
}
