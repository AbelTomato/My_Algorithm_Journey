#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 110

int n;
int p[maxn];

int main()
{
	int i;
	scanf("%d",&n);
	bool is_all_zero=true;
	for(i=1;i<=n+1;i++)
	{
		scanf("%d",&p[n-i+1]);
		if(p[n-i+1]!=0)
			is_all_zero=false;
	}
	
	if(is_all_zero)
	{
		printf("0");
		return 0;
	}
	
	bool if_had_out=false;
	for(i=n;i>=0;i--)
	{
		if(i>0)
		{
			if(p[i]==0)
				continue;
			else if(p[i]>0)
			{
				if(if_had_out)
					printf("+");
				if(p[i]!=1)
					printf("%d",p[i]);
				printf("x");
				if(i>1)
					printf("^%d",i);
			}
			else if(p[i]==-1)
			{
				printf("-x");
				if(i>1)
					printf("^%d",i);
			}
			else
			{
				printf("%dx",p[i]);
				if(i>1)
					printf("^%d",i);
			}
			
			if_had_out=true;
		}
		else
		{
			if(p[i]!=0)
			{
				if(if_had_out&&p[i]>0)
					printf("+");
				printf("%d",p[i]);
			}
			
		}
	}
	
	return 0;
}

