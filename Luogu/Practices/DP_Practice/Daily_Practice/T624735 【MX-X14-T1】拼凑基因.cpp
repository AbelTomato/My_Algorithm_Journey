#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
char s[100010],t[100010];
int main()
{
	std::cin>>n;
	std::cin>>s>>t;
	sort(s,s+n);
	sort(t,t+n);
	for(int i=0;i<n;i++)
	{
		if(s[i]!=t[i])
		{
			std::cout<<"No";
			return 0;
		}
	}
	std::cout<<"Yes";
	return 0;
}
