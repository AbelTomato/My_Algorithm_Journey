#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
string s;

void solve()
{
	cin>>s;
	int len=s.length();
	
	if(len>=7&&s.substr(len-7,7)=="chimasu")
	{
		cout<<s.substr(0,len-7)<<"tte\n";
	}
	else if(len>=6&&s.substr(len-6,6)=="rimasu")
	{
		cout<<s.substr(0,len-6)<<"tte\n";
	}
	else if(len>=6&&s.substr(len-6,6)=="bimasu")
	{
		cout<<s.substr(0,len-6)<<"nde\n";
	}
	else if(len>=6&&s.substr(len-6,6)=="nimasu")
	{
		cout<<s.substr(0,len-6)<<"nde\n";
	}
	else if(len>=6&&s.substr(len-6,6)=="mimasu")
	{
		cout<<s.substr(0,len-6)<<"nde\n";
	}
	else if(len>=6&&s.substr(len-6,6)=="kimasu")
	{
		if(s!="ikimasu")
		{
			cout<<s.substr(0,len-6)<<"ite\n";
		}
		else
		{
			cout<<"itte\n";
		}
	}
	else if(len>=6&&s.substr(len-6,6)=="gimasu")
	{
		cout<<s.substr(0,len-6)<<"ide\n";
	}
	else if(len>=7&&s.substr(len-7,7)=="shimasu")
	{
		cout<<s.substr(0,len-7)<<"shite\n";
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
