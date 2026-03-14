#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 510
#define max_len 50

char line1[maxn*max_len],line2[maxn*max_len];
char w1[maxn][max_len],w2[maxn][max_len];
char temp[maxn][max_len];

void trans(char* str,int x,char* res)
{
	int len=strlen(str);
	strcpy(res,str);
	int i;
	
	for(i=0;i<len;i++)
	{
		char c=res[i];
		
		if(c>='A'&&c<='Z')
		{
			if(c-x<'A')
				c=c-x+26;
			else
				c-=x;
		}
		else if(c>='a'&&c<='z')
		{
			if(c-x<'a')
				c=c-x+26;
			else
				c-=x;
		}
		
		res[i]=c;
	}
}

int main()
{
	while(fgets(line1,sizeof(line1),stdin)!=NULL)
	{
		fgets(line2,sizeof(line2),stdin);
		line1[strcspn(line1,"\n")]='\0';
		line2[strcspn(line2,"\n")]='\0';
		int cnt1=0,cnt2=0;
		char* chunk=strtok(line1," ");
		while(chunk!=NULL)
		{
			strcpy(w1[cnt1++],chunk);
			chunk=strtok(NULL," ");
		}
		
		chunk=strtok(line2," ");
		while(chunk!=NULL)
		{
			strcpy(w2[cnt2++],chunk);
			chunk=strtok(NULL," ");
		}
		
		bool is_prob=false;
		int x,i,j;
		
		for(x=0;x<=25;x++)
		{
			for(i=0;i<cnt2;i++)
				trans(w2[i],x,temp[i]);
				
			bool is_have=false;
			for(i=0;i<cnt2;i++)
			{
				for(j=0;j<cnt1;j++)
				{
					if(strcmp(temp[i],w1[j])==0)
					{
						if(!is_have)
						{
							is_have=true;
							is_prob=true;
							printf("+%d ",x);
						}
						
						printf("(%d,%d)",i,j);
					}
				}
			}
			if(is_have)
				printf("\n");
		}
		
		if(!is_prob)
			printf("No\n");
	}
	
	return 0;
}

