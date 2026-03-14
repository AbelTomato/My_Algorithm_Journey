#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 2010

char total[maxn];
char line[maxn];
char word[20];
char c;
int cnt;

int main()
{
//	freopen("test.in","r",stdin);
//	freopen("test.out","w",stdout);

	while(1)
	{
		cnt=0;
		memset(total,0,sizeof(total));
		
		if(fgets(line,sizeof(line),stdin)==NULL)
			break;
		if(line[0]=='#'&&(line[1]=='\n'||line[1]=='\0'))
			break;
			
		line[strcspn(line,"\n")]='\0';
		
		int i,j,len=strlen(line);
		
		for(i=0;i<len;i++)
		{
			if(isalpha(line[i]))
				total[++cnt]=line[i];
		}
		
		while(1)
		{
			if(fgets(line,sizeof(line),stdin)==NULL)
				goto end_all;
				
			if(line[0]=='#'&&(line[1]=='\n'||line[1]=='\0'))
				break;
				
			line[strcspn(line,"\n")]='\0';
			
			int i,j,len=strlen(line);
			
			for(i=0;i<len;i++)
			{
				if(isalpha(line[i]))
					total[++cnt]=line[i];
			}
		}
		
		if(scanf("%s",word)!=1)
			break;
			
		int ans=0;
		len=strlen(word);
		for(i=1;i+len-1<=cnt;i++)
		{
			bool is_valid=true;
			for(j=i;j<=i+len-1;j++)
			{
				if(total[j]!=word[j-i])
				{
					is_valid=false;
					break;
				}
			}
			
			if(is_valid)
				ans++;
		}
		
		printf("%d time(s)\n",ans);
	}
	end_all:;
	
	return 0;
}

