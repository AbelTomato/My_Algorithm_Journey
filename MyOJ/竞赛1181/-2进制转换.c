#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int n;

int main()
{
	while(scanf("%d",&n)!=EOF)
	{
		int ans[110];
		int cnt=0;
		
		if(n==0)
		{
			printf("0\n");
			continue;
		}

		while(n)
		{
			int rem=n%(-2);
			if(rem<0)
				rem+=2;
			ans[++cnt]=rem;
			n=(n-rem)/(-2);
		}
		
		int i;
		for(i=cnt;i>=1;i--)
			printf("%d",ans[i]);
			
		printf("\n");
	}
	
	return 0;
}

