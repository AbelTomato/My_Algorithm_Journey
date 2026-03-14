#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int a,b;
int main()
{
	std::cin>>a>>b;
	if(a>0&&b>0)
	{
		std::cout<<"NorthEast";
	}
	else if(a<0&&b>0)
	{
		std::cout<<"SouthEast";
	}
	else if(a>0&&b<0)
	{
		std::cout<<"NorthWest";
	}
	else
	{
		std::cout<<"SouthWest";
	}
	return 0;
}
