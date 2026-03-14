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
int x,y;

void solve()
{
	cin>>x>>y;
	
	if(x<y)
	{
		cout<<2<<"\n";
	}
	else if(y>1&&y<x-1)
	{
		cout<<3<<"\n";
	}
	else
	{
		cout<<-1<<"\n";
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
