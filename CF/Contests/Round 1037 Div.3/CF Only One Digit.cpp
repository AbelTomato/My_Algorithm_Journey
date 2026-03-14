#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
int t;
int main()
{
	std::cin>>t;
	while(t)
	{
		t--;
		std::cin>>s;
		int minn=9;
		int len=s.length();
		for(int i=0;i<len;i++)
		{
			minn=min(minn,(int)s[i]-'0');
		}
		std::cout<<minn<<endl;
	}
	return 0;
}
