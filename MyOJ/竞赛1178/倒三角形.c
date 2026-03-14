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
		int i,j;
		for(i=n;i>=1;i--)
		{
			for(j=1;j<=n-i;j++)
				printf(" ");
				
			for(j=1;j<=2*i-1;j++)
				printf("*");
			
			printf("\n");
		}
	}
	
	return 0;
}

