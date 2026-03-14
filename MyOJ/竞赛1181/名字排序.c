#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 210
#define max_len 20

char name[maxn][max_len];
char line[maxn*max_len];

bool cmp(char* str1,char* str2)
{
	int len1=strlen(str1),len2=strlen(str2);
	int min_len=(len1<len2 ? len1 : len2);
	int i;
	
	for(i=0;i<min_len;i++)
	{
		if(str1[i]!=str2[i])
			return str1[i]>str2[i];
	}
	
	return len1>len2;
}

int main()
{
	while(fgets(line,sizeof(line),stdin)!=NULL)
	{
		line[strcspn(line,"\n")]='\0';
		char* chunk;
		chunk=strtok(line," ");
		int cnt=0;
		
		while(chunk!=NULL&&cnt<maxn-1)
		{
			strcpy(name[++cnt],chunk);
			chunk=strtok(NULL," ");
		}
		
		int i,j;
		for(i=1;i<=cnt;i++)
		{
			for(j=i+1;j<=cnt;j++)
			{
				if(cmp(name[i],name[j]))
				{
					char temp[max_len];
					strcpy(temp,name[i]);
					strcpy(name[i],name[j]);
					strcpy(name[j],temp);
				}
			}
		}
		
		for(i=1;i<=cnt;i++)
		{
			printf("%s",name[i]);
			if(i<cnt)
				printf(" ");
		}
		
		printf("\n");
	}
	
	return 0;
}

