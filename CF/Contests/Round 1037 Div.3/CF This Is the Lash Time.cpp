#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
int n;
ll k;
struct str
{
	ll l,r;
	ll real;
}casino[100010];
bool cmp(str x,str y)
{
	if(x.real!=y.real)
	{
		return x.real<y.real;
	}
	else
	{
		return x.l<y.l;
	}
}
ll ans;
int main()
{
	scanf("%d",&t);
	while(t)
	{
		t--;
		scanf("%d%lld",&n,&k);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld%lld%lld",&casino[i].l,&casino[i].r,&casino[i].real);
		}
		sort(casino+1,casino+n+1,cmp);
		ans=k;
		for(int i=1;i<=n;i++)
		{
			if(k>=casino[i].l&&k<=casino[i].r)
			{
				k=casino[i].real;
			}
			if(k>ans)
			{
				ans=k;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
