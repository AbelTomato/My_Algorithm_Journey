#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1000000000000

ll n;

ll min(ull a,ull b)
{
	return (a<b ? a : b);
}

int main()
{
	scanf("%lld",&n);
	
	ll i;
	ll ans=maxn;
	
	for(i=1;i*i<=n;i++)
	{
		ll val=i*i;
		if(n%val==0)
		{
			ans=min(ans,n/val);
		}
	}
	
	printf("%lld",ans);
	
	return 0;
}

