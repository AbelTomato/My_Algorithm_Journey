#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 10010
#define max_len 20

char line[maxn*max_len];
struct word
{
	char w[max_len];
	int cnt;
};

bool cmp(struct word a,struct word b)
{
	if(a.cnt!=b.cnt)
		return a.cnt<b.cnt;
	else
		return strcmp(a.w,b.w)<0;
}

int main()
{
	while(fgets(line,sizeof(line),stdin)!=NULL)
	{
		line[strcspn(line,"\n")]='\0';
		if(line[0]=='\0')
			continue;
			
		char *chunk=strtok(line," \t\r\n");
		int num=0;
		struct word words[maxn];
		char cur[max_len];
		int i,j;
		
		while(chunk!=NULL)
		{
			strcpy(cur,chunk);
			bool is_exist=false;
			for(i=1;i<=num;i++)
			{
				if(strcmp(cur,words[i].w)==0)
				{
					is_exist=true;
					words[i].cnt++;
					break;
				}
			}
			
			if(!is_exist)
			{
				strcpy(words[++num].w,cur);
				words[num].cnt=1;
			}
			
			chunk=strtok(NULL," \t\r\n");
		}
		
		for(i=1;i<=num;i++)
		{
			for(j=i+1;j<=num;j++)
			{
				if(cmp(words[i],words[j]))
				{
					struct word temp=words[i];
					words[i]=words[j];
					words[j]=temp;
				}
			}
		}
		
		for(i=1;i<=num;i++)
		{
			printf("%s(%d)",words[i].w,words[i].cnt);
			if(i<num)
				putchar(' ');
		}
		
		putchar('\n');	
	}
	
	return 0;
}

