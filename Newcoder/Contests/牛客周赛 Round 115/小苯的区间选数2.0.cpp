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
struct str
{
	int l,r;
}interval[maxn];

bool cmp(str x,str y)
{
	if(x.l!=y.l)
		return x.l<y.l;
	else
		return x.r<y.r;
}

void solve()
{
	cin>>n;
	
	for(int i=1;i<=n;i++)
		cin>>interval[i].l>>interval[i].r;
	
	sort(interval+1,interval+n+1,cmp);
	
	int ans=0;
	
	for(int i=1;i<=n;i++)
	{
		int l=interval[i].l;
		int r=interval[i].r;
		if(ans>=l&&ans<=r)
			ans++;
	}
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
