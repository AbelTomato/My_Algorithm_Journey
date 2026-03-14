#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1010

char a[maxn],b[maxn];

char* first(char *str)
{
	int dep=0;
	int i,len=strlen(str);
	
	for(i=0;i<len;i++)
	{
		if(str[i]=='{')
			dep++;
		if(str[i]=='}')
			dep--;
			
		if(dep==0)
			break;
	}
	
	char *res=(char*)malloc(i+2);
	strncpy(res,str,i+1);
	res[i+1]='\0';
	return res;
}

char* dfs(char *a,char *b)
{
	if(strcmp(b,"{}")==0)
		return strdup(a);
	
	char *pb=first(b+1);
	if(strlen(pb)>0)
		pb[strlen(pb)-1]='\0';
	char *temp=dfs(a,pb);
	free(pb);
	
	int len=strlen(temp);
	if(len==2)
	{
		char *res=(char*)malloc(10);
		strcpy(res,"{{}}");
		free(temp);
		return res;
	}
	
	char *res=(char*)malloc(len*2+10);
	sprintf(res,"{%s,{%s}}",temp+1,temp);
	free(temp);
	
	return res;
}

int main()
{
	scanf("%s%s",a,b);
	char *ans=dfs(a,b);
	printf("%s",ans);
	free(ans);
	return 0;
}
