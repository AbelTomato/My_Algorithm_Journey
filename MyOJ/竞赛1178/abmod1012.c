#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

ll a,b;
const ll mod=1012;

ll quick_pow()
{
	ll res=1%mod;
	while(b)
	{
		if(b&1)
			res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}

int main()
{
	scanf("%lld%lld",&a,&b);
	printf("%lld",quick_pow());
	
	return 0;
}

