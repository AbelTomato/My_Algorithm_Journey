#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

const int maxn=110;

char* substr(const char* str,int start,int len)
{
	if(str==NULL)
		return NULL;
		
	int total_len=strlen(str);
	
	if(start<0)
	{
		start=total_len+start;
		
		if(start<0)
			start=0;
	}
	
	if(start>=total_len)
	{
		char* empty=(char*)malloc(1);
		if(empty!=NULL)
			empty[0]='\0';
			
		return empty;
	}
	
	int actual_len;
	if(len==-1)
	{
		actual_len=total_len-start;
	}
	else if(len<0)
	{
		actual_len=0;
	}
	else
	{
		actual_len=(start+len<=total_len) ? len : total_len-start;
	}
	
	char* res=(char*)malloc(actual_len+1);
	if(res==NULL)
		return NULL;
		
	if(actual_len>0)
		strncpy(res,str+start,actual_len);
	res[actual_len]='\0';
	
	return res;
}

int main()
{
	char line[maxn];
	char name[maxn],title[maxn],tele[maxn];
	
	while(fgets(line,maxn,stdin)!=NULL)
	{
		int len=strlen(line);
		
		line[len-1]='\0';
		char* split;
		char* content;
		char cur_line[maxn];
		
		strcpy(cur_line,line);
		split=substr(cur_line,0,6);
		if(strcmp(split,"Name: ")==0)
		{
			content=substr(line,6,-1);
			if(content!=NULL)
			{
				strcpy(name,content);
				free(content);
			}
		}
		free(split);
		
		strcpy(cur_line,line);
		split=substr(cur_line,0,5);
		if(strcmp(split,"TEL: ")==0)
		{
			content=substr(line,5,-1);
			if(content!=NULL)
			{
				strcpy(tele,content);
				free(content);
			}
		}
		free(split);
			
		strcpy(cur_line,line);
		split=substr(cur_line,0,7);
		if(strcmp(split,"Title: ")==0)
		{
			content=substr(line,7,-1);
			if(content!=NULL)
			{
				strcpy(title,content);
				free(content);
			}
		}
		free(split);
	}
	
	printf("%s %s's telephone number is %s.",title,name,tele);
	
	return 0;
}

