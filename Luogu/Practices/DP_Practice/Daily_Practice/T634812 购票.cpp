#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
ull a,b,n;
int main()
{
	std::cin>>n>>a>>b;
	if(n*a>b)
	{
		std::cout<<b;
	}
	else
	{
		std::cout<<n*a;
	}
	return 0;
}
