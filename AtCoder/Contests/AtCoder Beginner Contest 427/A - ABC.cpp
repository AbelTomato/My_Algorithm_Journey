#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

string s;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>s;
	int len=s.length();
	
	for(int i=0;i<len;i++)
	{
		if(i!=len/2)
		{
			cout<<s[i];
		}
	}
	
	return 0;
}
