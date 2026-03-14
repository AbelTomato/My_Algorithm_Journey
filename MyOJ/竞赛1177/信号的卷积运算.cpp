#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
int main()
{
	int m,n;
	const int maxn=110;
	int f[maxn],g[maxn];
	
	scanf("%d%d",&m,&n);
	int i,j,k;
	for(i=1;i<=m;i++)
	{
		scanf("%d",&f[i]);
	}
	for(i=1;i<=n;i++)
	{
		scanf("%d",&g[i]);
	}
	
	for(k=2;k<=m+n;k++)
	{
		long long sum=0;
		for(i=1;i<=m;i++)
		{
			for(j=1;j<=n;j++)
			{
				if(i+j==k)
				{
					sum+=f[i]*g[j];
				}
			}
		}
		
		if(k>2)
		{
			printf(" ");
		}
		printf("%d",sum);
	}
	
	return 0;
}

