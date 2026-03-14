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
int n,k;
const int maxn=2e5+10;
string s;

void solve()
{
	cin>>n>>k;
	cin>>s;
	int cnt1=0,cnt2=0;
	for(int i=0;i<k;i++)
	{
		if(s[i]=='0')
		{
			cnt1++;
		}
		else if(s[i]=='1')
		{
			cnt2++;
		}
	}
	
	int cnt3=k-cnt1-cnt2;
	int res=n-cnt1-cnt2;
	
	if(cnt3==res)
	{
		for(int i=1;i<=n;i++)
		{
			cout<<"-";
		}
	}
	else if(cnt3*2<res)
	{
		for(int i=1;i<=cnt1;i++)
		{
			cout<<"-";
		}
		for(int i=1;i<=cnt3;i++)
		{
			cout<<"?";
		}
		for(int i=1;i<=res-cnt3*2;i++)
		{
			cout<<"+";
		}
		for(int i=1;i<=cnt3;i++)
		{
			cout<<"?";
		}
		for(int i=1;i<=cnt2;i++)
		{
			cout<<"-";
		}
	}
	else
	{
		for(int i=1;i<=cnt1;i++)
		{
			cout<<"-";
		}
		for(int i=1;i<=res;i++)
		{
			cout<<"?";
		}
		for(int i=1;i<=cnt2;i++)
		{
			cout<<"-";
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
