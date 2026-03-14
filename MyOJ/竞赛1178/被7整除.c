#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

const ll mod=7;
int n;

ll quick_pow(ll a,ll b,ll p)
{
	ll res=1%p;
	while(b)
	{
		if(b&1)
			res=(res*a)%p;
		a=(a*a)%p;
		b>>=1;
	}
	
	return res;
}

int main()
{
	scanf("%d",&n);
	int ans=0;
	int i=1;
	for(i=1;i<=n;i++)
	{
		ll rem1=quick_pow(2,i,mod);
		ll rem2=quick_pow(i,2,mod);
		
		if(rem1==rem2)
			ans++;
	}
	
	printf("%d",ans);
		
	return 0;
}

