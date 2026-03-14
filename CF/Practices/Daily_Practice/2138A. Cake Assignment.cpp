#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<stack>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
ll k,x;

void solve()
{
	cin>>k>>x;
	ll initial=pow(2,k);
	ll y=2*initial-x;
	stack <int> s;
	
//	cout<<x<<" "<<y<<endl;
	while(x!=y)
	{
//		cout<<x<<" "<<y<<endl;
		if(x==0)
		{
			return;
		}
		if(x>y)
		{
			ll temp=y;
			y+=temp;
			x-=temp;
			s.push(2);
		}
		else
		{
			ll temp=x;
			x+=temp;
			y-=temp;
			s.push(1);
		}
	}
	
	cout<<s.size()<<"\n";
	while(!s.empty())
	{
		cout<<s.top()<<" ";
		s.pop();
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
