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
int n;
string s;

void solve()
{
	s="";
	cin>>n;
	int now_bit=1;
	
	while(now_bit<=n)
	{
		if(now_bit&n)
		{
			s="1"+s;
		}
		else
		{
			s="0"+s;
		}
		
		now_bit<<=1;
	}
	
	int len=s.length();
	bool flag=true;
	for(int i=0;i<len;i++)
	{
		if(s[i]!=s[len-i-1])
		{
			flag=false;
			break;
		}
	}
	
	if(flag)
	{
		if(len%2==1)
		{
			if(s[len/2]=='1')
			{
				cout<<"NO\n";
			}
			else
			{
				cout<<"YES\n";
			}
		}
		else
		{
			cout<<"YES\n";
		}
	}
	else
	{
		while(1)
		{
			s="0"+s;
			int now_len=s.length();
			if(now_len>len*2)
			{
				return void(cout<<"NO\n");
			}
			
			flag=true;
			for(int i=0;i<now_len;i++)
			{
				if(s[i]!=s[now_len-i-1])
				{
					flag=false;
					break;
				}
			}
			
			if(flag)
			{
				if(now_len%2==1)
				{
					if(s[now_len/2]=='1')
					{
						return void(cout<<"NO\n");
					}
					else
					{
						return void(cout<<"YES\n");
					}
				}
				else
				{
					return void(cout<<"YES\n");
				}
			}
		}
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
