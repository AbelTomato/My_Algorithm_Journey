#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string t;
int main()
{
	std::cin>>t;
	int len=t.length();
	bool flag=false;
	for(int i=len/2+1;i<len;i++)
	{
		string s=t.substr(0,i);
		int pos=len-i;
		if(s==t.substr(pos,i))
		{
			std::cout<<"YES"<<endl;
			std::cout<<s;
			flag=true;
			break;
		}
	}
	if(!flag)
	{
		std::cout<<"NO";
	}
	return 0;
}
