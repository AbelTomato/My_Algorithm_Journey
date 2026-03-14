#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

ll x;

int main()
{
	while(scanf("%lld",&x)!=EOF)
	{
		int ans=0;
		while(x>1)
		{
			ans++;
			if(x%2)
				x=3*x+1;
			else
				x/=2;
		}
		
		printf("%d\n",ans);
	}
	
	return 0;
}

