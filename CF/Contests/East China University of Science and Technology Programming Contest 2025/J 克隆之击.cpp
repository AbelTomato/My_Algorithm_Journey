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
int n,a,d,m,k;

void solve()
{
	cin>>n>>a>>d>>m>>k;
	int ans;
	
	if(d<=k)
	{
		ans=1;
	}
	else
	{
		ans=n;
		if(k)
		{
			int need;
			for(int i=2;;i++)
			{
				if(d<=i*k)
				{
					need=i-1;
					break;
				}
			}
			ans-=min(n-1,m/need);
		}
	}
	
	ans+=m;
	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
		solve();
	
	return 0;
}
