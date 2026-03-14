#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int n,k;
ll cur;

int main()
{
	while(scanf("%d%d",&n,&k)!=EOF)
	{
		cur=1;
		int i;
		for(i=1;i<=n;i++)
			cur*=i;
			
		while(cur%10==0)
			cur/=10;
			
		int ans[110];
		int cnt=0;
		for(i=1;i<=k;i++)
		{
			ans[++cnt]=cur%10;
			cur/=10;
			if(cur==0)
				break;
		}
		
		for(i=cnt;i>=1;i--)
			printf("%d",ans[i]);
		printf("\n");
	}
	
	return 0;
}

