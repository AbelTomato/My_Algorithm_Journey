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
double n;

void solve()
{
	cin>>n;
	
	int ans=0;
	double win=n;
	double lose=0;
	ans+=floor(win/2);
	lose+=floor(win/2);
	win=ceil(win/2);
	
	while(win+lose>2)
	{
//		cout<<win<<" "<<lose<<"\n";
		if(lose>1)
		{
			ans+=floor(lose/2);
			lose=ceil(lose/2);
		}
		if(win>1)
		{
			ans+=floor(win/2);
			lose+=floor(win/2);
			win=ceil(win/2);
		}
	}
	ans++;
	
	cout<<ans<<"\n";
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
