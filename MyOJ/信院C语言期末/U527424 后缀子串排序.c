#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1010

char str[maxn];
char sub[maxn][maxn];

char* substr(char* str,int l,int r)
{
	int len=r-l+1;
	char *res=(char*)malloc((len+1)*sizeof(char));
	int i;
	
	for(i=l;i<=r;i++)
		res[i-l]=str[i];
	res[r-l+1]='\0';
	
	return res;
}

int cmp(const void *a,const void *b)
{
	return strcmp((char*)a,(char*)b);
}

int main()
{
	scanf("%s",str);
	
	int i,len=strlen(str);
	
	for(i=len-1;i>=0;i--)
		strcpy(sub[len-i],substr(str,i,len-1));
		
	qsort(sub+1,len,sizeof(char[maxn]),cmp);
	
	for(i=1;i<=len;i++)
	{
		printf("%s",sub[i]);
		if(i<len)
			printf("\n");
	}
	
	return 0;
}

