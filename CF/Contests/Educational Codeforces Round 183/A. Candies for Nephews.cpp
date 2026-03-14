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

void solve()
{
	cin>>n;
	int mod=n%3;
	
	if(mod==0)
	{
		cout<<"0\n";
	}
	else if(mod==1)
	{
		cout<<"2\n";
	}
	else
	{
		cout<<"1\n";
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
