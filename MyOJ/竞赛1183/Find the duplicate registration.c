#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1010
#define max_len 110

int n;
char name[maxn][max_len];

int cmp(const void *a,const void *b)
{
	char stra[max_len],strb[max_len];
	strcpy(stra,(char*)a);
	strcpy(strb,(char*)b);
	
	return strcmp(stra,strb);
}

int main()
{
	while(scanf("%d",&n)!=EOF)
	{
		if(n==0)
			break;
			
		int i;
		for(i=1;i<=n;i++)
			scanf("%s",name[i]);
			
		qsort(name+1,n,max_len,cmp);
		
		int ans=1,cnt=1;
		char ans_name[max_len];
		for(i=2;i<=n;i++)
		{
			if(strcmp(name[i],name[i-1])!=0)
			{
				if(cnt>ans)
				{
					ans=cnt;
					strcpy(ans_name,name[i-1]);
				}
				cnt=1;
			}
			else
				cnt++;
		}
		
		if(cnt>ans)
			strcpy(ans_name,name[i-1]);
			
		printf("%s\n",ans_name);
	}
	
	return 0;
}

