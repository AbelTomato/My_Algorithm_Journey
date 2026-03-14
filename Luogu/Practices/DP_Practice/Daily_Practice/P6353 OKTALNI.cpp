#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
int main()
{
	std::cin>>s;
	int len=s.length();
	if(len%3==1)
	{
		s="00"+s;
	}
	else if(len%3==2)
	{
		s="0"+s;
	}
	for(int i=0;i<len;i+=3)
	{
		string s1=s.substr(i,3);
		if(s1=="000")
		{
			std::cout<<0;
		}
		else if(s1=="001")
		{
			std::cout<<1;
		}
		else if(s1=="010")
		{
			std::cout<<2;
		}
		else if(s1=="011")
		{
			std::cout<<3;
		}
		else if(s1=="100")
		{
			std::cout<<4;
		}
		else if(s1=="101")
		{
			std::cout<<5;
		}
		else if(s1=="110")
		{
			std::cout<<6;
		}
		else if(s1=="111")
		{
			std::cout<<7;
		}
	}
	return 0;
}
