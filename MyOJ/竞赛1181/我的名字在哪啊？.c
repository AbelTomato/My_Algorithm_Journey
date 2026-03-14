#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1010

char str1[maxn],str2[maxn];

int kmp(char* s1,char* s2)
{
	int n=strlen(s1),m=strlen(s2);
	int lps[maxn]={0};
	
	int i,j,len;
	for(i=1,len=0;i<m;)
	{
		if(s2[i]==s2[len])
			lps[i++]=++len;
		else if(len>0)
			len=lps[len-1];
		else
			lps[i++]=0;
	}
	
	int res=0;
	for(i=0,j=0;i<n;)
	{
		if(s1[i]==s2[j])
		{
			i++,j++;
			if(j==m)
			{
				res++;
				j=lps[j-1];
			}
		}
		else if(j>0)
			j=lps[j-1];
		else
			i++;
	}
	
	return res;
}

int main()
{
	while(scanf("%s%s",str1,str2)!=EOF)
	{
		int ans=kmp(str1,str2);
		printf("%d time(s)\n",ans);
	}
	
	return 0;
}

