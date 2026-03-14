#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=110;
ll a[maxn];

ll calc(ll x)
{
	ll res=0;
	while(x)
	{
		res+=x%10;
		x/=10;
	}
	
	return res;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	a[0]=1;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<i;j++)
		{
			a[i]+=calc(a[j]);
		}
	}
	
	cout<<a[n];
	
	return 0;
}
