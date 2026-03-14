#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int len;
string s;
ull n;
ull ans;

ll quick_pow(ll a,ll b)
{
	ll res=1;
	
	while(b)
	{
		if(b&1)
		{
			res=(res*a);
		}
		
		a=(a*a);
		b>>=1;
	}
	
	return res;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>len>>s;
	
	for(int i=0;i<len;i++)
	{
		n+=quick_pow(2,len-i-1)*(s[i]-'0');
	}
	
	for(ull i=0;i<=n;i++)
	{
		for(ull j=0;j<=n;j++)
		{
			ans+=quick_pow(i^j,4);
		}
	}
	
	cout<<ans;
	
	return 0;
}
