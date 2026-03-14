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
	if(a==1||a==2)
	{
		return void(cout<<"YES\n");
	}
	
	if(b%a==0)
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
