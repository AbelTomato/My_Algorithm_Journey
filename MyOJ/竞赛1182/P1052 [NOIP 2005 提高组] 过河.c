#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 110
#define max_len 10010

int l,s,t,m;
int pos[maxn];
int ppos[maxn];
int dp[max_len];
int flag[max_len];

int cmp(const void *a,const void *b)
{
	return *(int*)a-*(int*)b;
}

int min(int a,int b)
{
	return (a<b ? a : b);
}

int main()
{
	scanf("%d%d%d%d",&l,&s,&t,&m);
	int i,j;
	
	for(i=1;i<=m;i++)
		scanf("%d",&pos[i]);
		
	if(s==t)
	{
		int ans=0;
		for(i=1;i<=m;i++)
		{
			if(pos[i]%s==0)
				ans++;
		}
		printf("%d",ans);
	}
	else
	{
		qsort(pos+1,m,sizeof(int),cmp);
		pos[m+1]=l;
		ppos[0]=0;
		
		for(i=1;i<=m+1;i++)
		{
			if(pos[i]-pos[i-1]>72)
				ppos[i]=ppos[i-1]+72;
			else
				ppos[i]=ppos[i-1]+pos[i]-pos[i-1];
				
			flag[ppos[i]]=1;
		}
		flag[ppos[m+1]]=0;
		
		for(i=1;i<=ppos[m+1]+t;i++)
			dp[i]=maxn;
			
		for(i=s;i<=ppos[m+1]+t;i++)
		{
			for(j=s;j<=t;j++)
			{
				if(i-j>=0)
					dp[i]=min(dp[i],dp[i-j]+flag[i]);
			}
		}
		
		int ans=maxn;
		for(i=ppos[m+1];i<=ppos[m+1]+t;i++)
			ans=min(ans,dp[i]);
			
		printf("%d",ans);
	}
	
	return 0;
}

