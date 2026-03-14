#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1<<16

bool flag[maxn];
int pri[maxn],len;

void sieve(int n)
{
	flag[0]=flag[1]=1;
	int i,j;
	for(i=2;i<=n;i++)
	{
		if(!flag[i])
			pri[++len]=i;
			
		for(j=1;j<=i&&i*pri[j]<=n;j++)
		{
			flag[i*pri[j]]=1;
			if(i%pri[j]==0)
				break;
		}
	}
}

int main()
{
	int n;
	int i,j;
	
	sieve(maxn);
	int ans[maxn],cnt;
	
	while(scanf("%d",&n)!=EOF)
	{
		int temp=n;
		cnt=0;
		
		for(i=1;i<=len;i++)
		{
			int p=pri[i];
			if(temp%p==0)
			{
				while(temp%p==0)
				{
					ans[++cnt]=p;
					temp/=p;
				}
			}
			
			if(temp==1)
				break;
		}
		
		printf("%d=",n);
		for(i=1;i<=cnt;i++)
		{
			printf("%d",ans[i]);
			if(i<cnt)
				printf("*");
		}
		
		printf("\n");
	}
	
	return 0;
}

