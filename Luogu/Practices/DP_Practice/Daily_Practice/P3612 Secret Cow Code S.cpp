#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
ull n;
ull len;
ull func(ull n)
{
	if(n<=len)
	{
		return n;
	}
	for(int i=0;;i++)
	{
		ull len1=len*pow(2,i);
		if(n<=2*len1)
		{
			if(n==len1+1)
			{
				return func(len1);
			}
			else
			{
				return func(n-len1-1);
			}
		}
	}
}
int main()
{
	std::cin>>s>>n;
	len=s.length();
	ull n1=func(n);
	std::cout<<s[n1-1];
	return 0;
}
