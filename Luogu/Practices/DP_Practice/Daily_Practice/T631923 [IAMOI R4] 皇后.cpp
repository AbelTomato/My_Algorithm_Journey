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
void solve()
{
	int n,m,x1,y1,x2,y2;
	cin>>n>>m>>x1>>y1>>x2>>y2;
	
	if(x1==x2&&y1==y2)
	{
		return void(cout<<"0\n");
	}
	
	if(x1==x2)
	{
		int d=abs(y1-y2);
		
		if(d==1)
		{
			return void(cout<<"1\n");
		}
		
		int res=max(x1-1,n-x1);
		
		if(res>=d||(d%2==0&&res>=d/2))
		{
			return void(cout<<"2\n");
		}
		else
		{
			return void(cout<<"3\n");
		}
	}
	else if(y1==y2)
	{
		int d=abs(x1-x2);
		
		if(d==1)
		{
			return void(cout<<"1\n");
		}
		
		int res=max(y1-1,m-y1);
		
		if(res>=d||(d%2==0&&res>=d/2))
		{
			return void(cout<<"2\n");
		}
		else
		{
			return void(cout<<"3\n");
		}
	}
	
	if(abs(x1-x2)==1&&abs(y1-y2)==1)
	{
		return void(cout<<"1\n");
	}
	
	cout<<"2\n";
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
