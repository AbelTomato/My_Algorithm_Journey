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
int a,b;

void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<"0\n";
	}
	else
	{
		if(a%b==0||b%a==0)
		{
			cout<<"1\n";
		}
		else
		{
			cout<<"2\n";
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
