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
ll m;

ll calculate(ll x)
{
	return (x*(x-1))>>1;
}

ll binary(ll left,ll right,ll m)
{
	ll mid;
	
	if(left==right)
	{
		return 2;
	}
	
	while(left<right)
	{
		mid=((left+right)>>1);
//		cout<<left<<" "<<right<<endl;
		
		if(calculate(mid)<m)
		{
			left=mid+1;
		}
		else
		{
			right=mid;
		}
	}
	
	return left;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>m;
		ll l,r;
		
		l=binary(1,m,m);
		r=2*m-2;
		
		if(m==1||m==2)
		{
			cout<<"Lose!\n";
		}
		else
		{
			cout<<l<<" "<<r<<"\n";
		}
	}
	
	return 0;
}
