#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int x,y,a,b,c,d;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	
	while(t--)
	{
		cin>>x>>y>>a>>b>>c>>d;
		
		if(x==y)
		{
			cout<<0<<endl;
		}
		else if((x&a)==y&&(x|b)==y)
		{
			cout<<min(c,d)<<endl;
		}
		else if((x&a)==y)
		{
			cout<<c<<endl;
		}
		else if((x|b)==y)
		{
			cout<<d<<endl;
		}
		else if(((x&a)|b)==y||((x|b)&a)==y)
		{
			cout<<c+d<<endl;
		}
		else
		{
			cout<<-1<<endl;
		}
	}
	return 0;
}
