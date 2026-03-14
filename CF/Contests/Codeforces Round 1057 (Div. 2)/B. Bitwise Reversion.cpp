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
int x,y,z;

void solve()
{
	cin>>x>>y>>z;
	
	if((x&y)==(x&z)&&(x&y)==(y&z))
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
