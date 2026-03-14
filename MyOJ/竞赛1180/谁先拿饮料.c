#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1010

int n,m;
bool flag[maxn];

int main()
{
	int i,cnt,cur;
	while(scanf("%d%d",&n,&m)!=EOF)
	{
		for(i=1;i<=n;i++)
			flag[i]=0;
		cnt=0;
		cur=0;
		i=1;
		
		while(cnt<n)
		{
			if(!flag[i])
			{
				cur++;
				if(cur==m)
				{
					flag[i]=1;
					printf("%d",i);
					if(cnt<n-1)
						printf(" ");
					cur=0;
					cnt++;
				}
			}
			
			i++;
			if(i>n)
				i%=n;
		}
		printf("\n");
	}
	
	return 0;
}

