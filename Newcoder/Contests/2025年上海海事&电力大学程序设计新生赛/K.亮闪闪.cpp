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
	
	if(len<4||len%2)
	{
		return void(cout<<"NO\n");
	}
	
	bool flag=false;
	for(int i=1;i<len/2;i++)
	{
		string s1=s.substr(0,i);
		string s2=s.substr(i,i);
		int res_l=len-2*i;
		string s3=s.substr(2*i,res_l/2);
		string s4=s.substr(2*i+res_l/2,res_l/2);
		
		if(s1==s2&&s3==s4)
		{
			flag=true;
			break;
		}
	}
	
	if(flag)
	{
		cout<<"YES\n";
	}
	else
	{
		cout<<"NO\n";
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
