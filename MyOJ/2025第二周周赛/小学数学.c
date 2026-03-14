#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

ll n,k;

int main()
{
	scanf("%lld%lld",&n,&k);
	ll num=n/2;
	ll ans=(num%k==0 ? num/k : num/k+1);
	printf("%lld",ans);
	
	return 0;
}

