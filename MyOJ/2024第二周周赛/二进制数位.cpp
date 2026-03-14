#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

ll n;
int m;

ll ppow(ll a,ll b)
{
	int i;
	ll res=1;
	for(i=1;i<=b;i++)
		res*=a;
	return res;
}

int main()
{
	scanf("%lld%d",&n,&m);
	ll t=ppow(2,m);
	ll occur_num=ppow(2,m-1);
	ll first_occur=ppow(2,m-1)-1;
	ll rest=n-first_occur;
	ll num_t=rest/t;
	ll rem=rest%t;
	ll ans=num_t*occur_num;
	ans+=(rem>occur_num ? occur_num : rem);
	
	printf("%lld",ans);
	
	return 0;
}

