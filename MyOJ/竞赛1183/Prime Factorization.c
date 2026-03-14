#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 100010

bool flag[maxn];
int pri[maxn],ans[maxn];
int len;
int n;

void sieve(int n)
{
	flag[0]=flag[1]=1;
	int i,j;
	
	for(i=2;i<=n;i++)
	{
		if(!flag[i])
			pri[++len]=i;
			
		for(j=1;j<=len&&i*pri[j]<=n;j++)
		{
			flag[i*pri[j]]=1;
			if(i%pri[j]==0)
				break;
		}
	}
}

int main()
{
	sieve(100000);
	while(scanf("%d",&n)!=EOF)
	{
		int i;
		int cnt=0;
		for(i=1;i<=len&&n>1;i++)
		{
			int p=pri[i];
			while(n%p==0)
			{
				ans[++cnt]=p;
				n/=p;
			}
		}
		
		for(i=1;i<=cnt;i++)
		{
			printf("%d",ans[i]);
			if(i<cnt)
				printf(" ");
		}
		printf("\n");
	}
	
	return 0;
}

