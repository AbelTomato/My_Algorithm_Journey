#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 50010
#define maxl 510

char str[maxn][maxl];
int cnt[60];
int ans[maxn];
int n,m;

int max(int a,int b)
{
	return (a>b ? a : b);
}

int min(int a,int b)
{
	return (a<b ? a : b);
}

int main()
{
	scanf("%d%d",&n,&m);
	int i,j;
	
	for(i=1;i<=n;i++)
		scanf("%s",str[i]);
		
	for(i=1;i<=n;i++)
	{
		memset(cnt,0,sizeof(cnt));
		int occur=0;
		int len=strlen(str[i]);
		
		for(j=0;j<len;j++)
		{
			char c=str[i][j];
			
			if(c>='a'&&c<='z')
			{
				cnt[c-'a'+1]++;
				occur=max(occur,cnt[c-'a'+1]);
			}
			else
			{
				cnt[c-'A'+27]++;
				occur=max(occur,cnt[c-'A'+27]);
			}
		}
		
		if(len==occur&&m%2==1&&len!=1)
			ans[i]=len-1;
		else
			ans[i]=min(len,occur+m);
	}
	
	int max_val=0,last;
	
	for(i=1;i<=n;i++)
	{
		if(ans[i]>=max_val)
		{
			max_val=ans[i];
			last=i;
		}
	}
		
	for(i=1;i<=n;i++)
	{
		if(max_val==ans[i])
		{
			printf("%d",i);
			if(i<last)
				printf(" ");
		}
	}	
	
	return 0;
}

