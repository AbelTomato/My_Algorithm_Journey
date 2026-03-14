#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 510
#define max_len 50

char line1[maxn*max_len];
char line2[maxn*max_len];
char work1[maxn][max_len];
char work2[maxn][max_len];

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
			strcpy(work1[cnt1++],chunk);
			chunk=strtok(NULL," ");
		}
		
		chunk=strtok(line2," ");
		while(chunk!=NULL)
		{
			strcpy(work2[cnt2++],chunk);
			chunk=strtok(NULL," ");
		}
		
		int i,j;
		for(i=0;i<cnt2;i++)
		{
			for(j=0;j<cnt1;j++)
			{
				if(strcmp(work2[i],work1[j])==0)
				{
					printf("(%d,%d)",i,j);
				}
			}
		}
		printf("\n");
	}
	
	return 0;
}

