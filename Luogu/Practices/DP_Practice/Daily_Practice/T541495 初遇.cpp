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
ll a,b,n;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>a>>b>>n;
		
		if(n==a||n==b)
		{
			cout<<"No\n";
		}
		else if(n<a||n<b)
		{
			cout<<"Yes\n";
		}
		else if(a==0&&b==0)
		{
			cout<<"Yes\n";
		}
		else if(a==0||b==0)
		{
			a=max(a,b);
			
			if(n%a==0)
			{
				if(n/a==1||n/a==2||n/a==3)
				{
					cout<<"No\n";
				}
				else
				{
					cout<<"Yes\n";
				}
			}
			else
			{
				cout<<"Yes\n";
			}
		}
		else
		{
			if(a==b)
			{
				if(n%a==0)
				{
					if(n/a==2||n/a==3||n/a==4)
					{
						cout<<"No\n";
					}
					else
					{
						cout<<"Yes\n";
					}
				}
				else
				{
					cout<<"Yes\n";
				}
			}
			else
			{
				if(a>b)
				{
					swap(a,b);
				}
				
				if(n==a+b)
				{
					cout<<"No\n";
				}
				else
				{
					cout<<"Yes\n";
				}
			}
		}
	}
	return 0;
}
