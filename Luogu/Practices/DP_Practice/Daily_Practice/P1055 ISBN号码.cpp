#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
int main()
{
	cin>>s;
	int l=s.length();
	int endnumb=s[l-1];
	int sum=0,cnt=1;
	for(int i=0;i<l-2;i++)
	{
		if(s[i]!='-')
		{
			sum+=(int(s[i]-'0')*cnt);
			cnt++;
		}
	}
	sum%=11;
	char c;
	if(sum==10)
	{
		c='X';
	}
	else
	{
		c=char(sum)+'0';
	}
	if(c==s[l-1])
	{
		cout<<"Right";
	}
	else
	{
		for(int i=0;i<l-1;i++)
		{
			cout<<s[i];
		}
		cout<<c;
	}
	return 0;
}

