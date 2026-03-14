#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 10
#define max_len 1010

int a[maxn];
char line[max_len];
int cur[maxn];
int ans;
bool flag[maxn];

int cmp(const void *a,const void *b)
{
	return *(int*)a-*(int*)b;
}

void dfs(int idx,int lim,int cnt)
{
	int i;
	
	if(idx==cnt)
	{
		ans++;
		for(i=1;i<=cnt;i++)
			printf("%d",cur[i]);
		if(ans<lim)
			printf(" ");
			
		return;
	}
	
	for(i=1;i<=cnt;i++)
	{
		if(!flag[i])
		{
			flag[i]=1;
			cur[idx+1]=a[i];
			dfs(idx+1,lim,cnt);
			flag[i]=0;
		}
	}
}

int main()
{
	while(fgets(line,sizeof(line),stdin)!=NULL)
	{
		memset(flag,0,sizeof(flag));
		line[strcspn(line,"\n")]='\0';
		char *chunk=strtok(line," ");
		int cnt=0;
		
		while(chunk!=NULL)
		{
			a[++cnt]=atoi(chunk);
			chunk=strtok(NULL," ");
		}
		
		qsort(a+1,cnt,sizeof(int),cmp);
		
		int limit=1,i;
		for(i=1;i<=cnt;i++)
			limit*=i;
			
		ans=0;
		dfs(0,limit,cnt);
		printf("\n");
	}
	
	return 0;
}

