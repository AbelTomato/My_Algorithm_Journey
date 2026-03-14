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
ll a,b;

void solve()
{
	cin>>a>>b;
	
	if(b%2==0)
	{
		if((b/2)%2!=0)
		{
			if(a%2!=0)
			{
				cout<<-1;
			}
			else
			{
				cout<<a*(b/2)+2;
			}
		}
		else
		{
			cout<<a*(b/2)+2;
		}
	}
	else
	{
		if(a%2==0)
		{
			return void(cout<<"-1\n");
		}
		else
		{
			cout<<a*b+1;
		}
	}
	
	cout<<"\n";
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
