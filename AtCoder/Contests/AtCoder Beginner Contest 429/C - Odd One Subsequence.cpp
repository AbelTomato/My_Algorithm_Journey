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

int n;
const int maxn=2e5+10;
ll a[maxn];
ll cnt[maxn];
bool flag[maxn];
ll ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		cnt[a[i]]++;
	}
	
	for(int i=1;i<=n;i++)
	{
		ll num=cnt[a[i]];
		if(num>=2&&!flag[a[i]])
		{
			ll rem=n-num;
			ans+=num*(num-1)/2*rem;
			flag[a[i]]=1;
		}
	}
	
	cout<<ans;
	
	return 0;
}
