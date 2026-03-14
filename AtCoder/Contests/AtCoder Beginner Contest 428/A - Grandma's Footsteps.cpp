#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int s,a,b,x;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>s>>a>>b>>x;
	
	int cnt1=x/(a+b);
	int cnt2=x%(a+b);
	
	int ans=0;
	ans+=cnt1*s*a;
	
	if(cnt2<=a)
	{
		ans+=s*cnt2;
	}
	else
	{
		ans+=s*a;
	}
	
	cout<<ans;
	
	return 0;
}
