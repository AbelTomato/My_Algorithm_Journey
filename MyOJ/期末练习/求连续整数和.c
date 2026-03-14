#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

ll a,n;

int main()
{
	scanf("%lld",&a);
	while(scanf("%lld",&n)!=EOF)
	{
		if(n>0)
			break;
	}
	
	printf("%lld",n*a+n*(n-1)/2);
	
	return 0;
}

