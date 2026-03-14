#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

ll n,k,x,p0;
const int maxn=1e5+10;
ll s[maxn];
ll t[maxn],p;
ll max_res;
int ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>k>>x>>p0;
	max_res=p0;
	
	for(int i=1;i<=n;i++)
	{
		cin>>s[i];
	}
	for(int i=1;i<=k;i++)
	{
		cin>>t[i];
	}
	for(int i=1;i<=k;i++)
	{
		cin>>p;
		max_res=max(max_res,p-t[i]);
	}
	
	for(int i=1;i<=n;i++)
	{
		if(s[i]*max_res>=x)
		{
			ans++;
		}
	}
	
	cout<<ans;
	
	return 0;
}
