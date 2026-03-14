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
int n;
const int maxn=2e5+10;
ll a[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>n;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		
		ll ans=0;
		
		for(int i=1;i<=n;i+=2)
		{
			ans=max(ans,abs(a[i]-a[i+1]));
		}
		
		cout<<ans<<"\n";
	}
	return 0;
}
