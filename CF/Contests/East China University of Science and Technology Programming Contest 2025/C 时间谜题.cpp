#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int a,b;

void solve()
{
	cin>>a>>b;
	if(a>b)
	{
		swap(a,b);
	}
	
	if(a<0||a>23||b<0||b>59)
		return void(cout<<"-1\n");
	
	if(a<10)
	{
		if(b<10)
			cout<<0<<a<<":"<<0<<b<<"\n";
		else
			cout<<0<<a<<":"<<b<<"\n";
	}
	else
	{
		if(b<10)
			cout<<a<<":"<<0<<b<<"\n";
		else
			cout<<a<<":"<<b<<"\n";
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
		solve();
	
	return 0;
}
