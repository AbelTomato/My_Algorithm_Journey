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
ll br,bp,bs;
ll dr,dp,ds;

void solve()
{
	cin>>br>>bp>>bs;
	cin>>dr>>dp>>ds;
	ll ans=0;
	
	if(br>=dp)
	{
		ans+=dp;
		br-=dp;
		dp=0;
	}
	else
	{
		ans+=br;
		dp-=br;
		br=0;
	}
	if(bp>=ds)
	{
		ans+=ds;
		bp-=ds;
		ds=0;
	}
	else
	{
		ans+=bp;
		ds-=bp;
		bp=0;
	}
	if(bs>=dr)
	{
		ans+=dr;
		bs-=dr;
		dr=0;
	}
	else
	{
		ans+=bs;
		dr-=bs;
		bs=0;
	}
	
	if(br>=dr)
	{
		br-=dr;
		dr=0;
	}
	else
	{
		dr-=br;
		br=0;
	}
	if(bp>=dp)
	{
		bp-=dp;
		dp=0;
	}
	else
	{
		dp-=bp;
		bp=0;
	}
	if(bs>=ds)
	{
		bs-=ds;
		ds=0;
	}
	else
	{
		ds-=bs;
		bs=0;
	}
	
	ans-=(br+bp+bs);
	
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
