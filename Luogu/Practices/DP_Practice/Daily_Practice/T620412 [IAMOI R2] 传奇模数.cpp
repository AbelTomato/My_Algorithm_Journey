#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
const int mod=998244353;
ll n;
ll ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	ll cnt=n/mod;
	ll m=cnt*(0+cnt-1)/2;
	ans=(ans+(mod*m)%mod)%mod;
	ans=(ans+(n-mod*cnt+1)*cnt)%mod;
	cout<<ans;
	return 0;
}
