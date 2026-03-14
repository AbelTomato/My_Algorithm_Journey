#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int main()
{
	std::cin>>n;
	for(int i=1;i<=n-3;i++)
	{
		for(int j=1;j<=n-i+1;j++)
		{
			std::cout<<"o";
		}
		for(int j=1;j<=n-i+1;j++)
		{
			std::cout<<"*";
		}
		std::cout<<"--";
		for(int j=1;j<i;j++)
		{
			std::cout<<"o*";
		}
		std::cout<<endl;
		for(int j=1;j<=n-i;j++)
		{
			std::cout<<"o";
		}
		std::cout<<"--";
		for(int j=1;j<=n-i;j++)
		{
			std::cout<<"*";
		}
		for(int j=1;j<=i;j++)
		{
			std::cout<<"o*";
		}
		std::cout<<endl;
	}
	std::cout<<"ooo*o**--*";
	for(int i=1;i<=n-4;i++)
	{
		std::cout<<"o*";
	}
	std::cout<<endl;
	std::cout<<"o--*o**oo*";
	for(int i=1;i<=n-4;i++)
	{
		std::cout<<"o*";
	}
	std::cout<<endl;
	std::cout<<"o*o*o*--o*";
	for(int i=1;i<=n-4;i++)
	{
		std::cout<<"o*";
	}
	std::cout<<endl;
	std::cout<<"--o*o*o*o*";
	for(int i=1;i<=n-4;i++)
	{
		std::cout<<"o*";
	}
	return 0;
}
