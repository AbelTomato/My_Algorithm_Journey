#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,k;
string a;
int main()
{
	std::cin>>n>>k;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a;
		int len=a.length();
		ll mul=1;
		bool flag=true;
		for(int j=0;j<len;j++)
		{
			mul*=((int)(a[j]-'0'));
			if(a[j]=='0')
			{
				break;
			}
			if(mul>k)
			{
				flag=false;
				break;
			}
		}
		if(flag)
		{
			std::cout<<"kawaii"<<endl;
		}
		else
		{
			std::cout<<"dame"<<endl;
		}
	}
	return 0;
}
