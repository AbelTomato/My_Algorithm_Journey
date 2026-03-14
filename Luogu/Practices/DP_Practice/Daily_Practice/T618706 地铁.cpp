#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
double n,s,e,v0;
double t,v;
bool flag;
int main()
{
	std::cin>>n>>s>>e>>v0;
	double minn;
	if(v0)
	{
		minn=(e-s)/v0;
	}
	else
	{
		minn=1e18;
	}
	for(int i=1;i<=n;i++)
	{
		std::cin>>t>>v;
		minn=min(minn,t+(e/v));
	}
	std::cout<<minn;
	return 0;
}
