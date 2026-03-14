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
int n;
const int maxn=2e5+10;
int a[maxn],b[maxn];

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>b[i];
	
	if(a[n]!=b[n])
		return void(cout<<"NO\n");
	
	for(int i=1;i<n;i++)
	{
		if(a[i]!=b[i]&&((a[i]^a[i+1])!=b[i])&&((a[i]^b[i+1])!=b[i]))
			return void(cout<<"NO\n");
	}
	
	cout<<"YES\n";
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
