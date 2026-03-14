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
int rk,ck,rd,cd;

void solve()
{
	cin>>n;
	cin>>rk>>ck>>rd>>cd;
	int ans=0;
	
	if(rd>rk)
	{
		ans=max(ans,rd);
	}
	else if(rd<rk)
	{
		ans=max(ans,n-rd);
	}
	if(cd>ck)
	{
		ans=max(ans,cd);
	}
	else if(cd<ck)
	{
		ans=max(ans,n-cd);
	}
	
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
