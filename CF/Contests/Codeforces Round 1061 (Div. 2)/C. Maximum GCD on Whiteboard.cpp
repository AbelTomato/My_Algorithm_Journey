#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n,k;
const int maxn=2e5+10;
int a[maxn];
int cnt[maxn];
int prefix[maxn];

void solve()
{
	cin>>n>>k;
	for(int i=1;i<=n;i++)
		cnt[i]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		cnt[a[i]]++;
	}
	for(int i=1;i<=n;i++)
		prefix[i]=prefix[i-1]+cnt[i];
	
	for(int g=n;g>=1;g--)
	{
		int m=min(n,4*g-1);
		int good=n-prefix[m];
		if(n>=g)
			good+=cnt[g];
		if(n>=2*g)
			good+=cnt[2*g];
		if(n>=3*g)
			good+=cnt[3*g];
		
		if(good>=n-k)
			return void(cout<<g<<"\n");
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
