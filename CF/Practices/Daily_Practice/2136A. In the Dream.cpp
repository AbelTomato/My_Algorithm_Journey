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
double a,b,c,d;

void solve()
{
	cin>>a>>b>>c>>d;
	double e=c-a;
	double f=d-b;
	
	if(a>b)
	{
		swap(a,b);
	}
	if(e>f)
	{
		swap(e,f);
	}
	
	if(b/(a+1)>2||f/(e+1)>2)
	{
		cout<<"NO\n";
	}
	else
	{
		cout<<"YES\n";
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
