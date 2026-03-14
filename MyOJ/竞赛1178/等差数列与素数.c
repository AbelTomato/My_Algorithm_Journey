#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

ll a,d,n;

bool is_prime(ll x)
{
	if(x<=1)
		return false;
	ll i;
	for(i=2;i*i<=x;i++)
	{
		if(x%i==0)
			return false;
	}
	
	return true;
}

ll calc()
{
	ll cnt=0;
	while(1)
	{
		if(is_prime(a))
		{
			cnt++;
			if(cnt==n)
				return a;
		}
		
		a+=d;
	}
}

int main()
{
	while(scanf("%lld%lld%lld",&a,&d,&n)!=EOF)
	{
		printf("%lld\n",calc());
	}
	
	return 0;
}

