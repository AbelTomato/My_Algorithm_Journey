#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
string func(int n)
{
	string s="2";
	if(n==2)
	{
		return s;
	}
	else if(n==1)
	{
		return "2(0)";
	}
	int i=0;
	while(1)
	{
		if(pow(2,i)<=n&&pow(2,i+1)>n)
		{
			break;
		}
		i++;
	}
	if(i==1)
	{
		return func(2)+"+"+func(1);
	}
	else if(n==pow(2,i))
	{
		return "2("+func(i)+")";
	}
	else
	{
		return "2("+func(i)+")+"+func(n-pow(2,i));
	}
}
int main()
{
	std::cin>>n;
	std::cout<<func(n);
	return 0;
}
