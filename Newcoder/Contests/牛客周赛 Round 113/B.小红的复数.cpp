#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<complex>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
long double a,b;
long double logr;
long double total_angle;
const ll mod=1e9+7;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a>>b;
		
		complex<long double> z(a,b);
		logr+=log(abs(z));
		total_angle+=arg(z);
	}
	
	long double r= expl(logr);
	long double real_part=r*cosl(total_angle);
	long double imag_part=r*sinl(total_angle);
	
	ll x=((ll)llround(real_part)%mod+mod)%mod;
	ll y=((ll)llround(imag_part)%mod+mod)%mod;
	
	cout<<x<<" "<<y;
	
	return 0;
}
