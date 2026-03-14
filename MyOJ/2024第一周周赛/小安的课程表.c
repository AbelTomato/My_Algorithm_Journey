#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define max_len 110
#define max_Week 30
#define max_name 20

char line[max_len];
char name[10][10][max_name];
int l[10][10],r[10][10];
int x[10][10];
int weeks[max_Week];

int main()
{
	int i,j,k;
	memset(weeks,0,sizeof(weeks));
	for(i=1;i<=5;i++)
	{
		fgets(line,sizeof(line),stdin);
		line[strcspn(line,"\n")]='\0';
		int cur=1,cnt=1;
		
		char* chunk=strtok(line," ");
		while(chunk!=NULL)
		{
			if(cnt==1)
				strcpy(name[i][cur],chunk);
			else if(cnt==2)
				l[i][cur]=atoi(chunk);
			else if(cnt==3)
				r[i][cur]=atoi(chunk);
			else
				x[i][cur]=atoi(chunk);
				
			chunk=strtok(NULL," ");
			cnt++;
			if(cnt>4)
			{
				cnt=1;
				cur++;
			}
		}
	}
	
	for(i=1;i<=5;i++)
	{
		for(j=1;j<=5;j++)
		{
			if(strcmp(name[i][j],"EMPTY")==0)
				continue;
				
			for(k=l[i][j];k<=r[i][j];k++)
			{
				if((x[i][j]==1&&k%2==0)||(x[i][j]==2&&k%2==1))
					continue;
					
				weeks[k]++;
			}
		}
	}
	
	int min_week,min_val=max_Week;
	int max_week,max_val=0;
	
	for(i=1;i<=20;i++)
	{
		if(weeks[i]<min_val&&weeks[i]>0)
		{
			min_val=weeks[i];
			min_week=i;
		}
		if(weeks[i]>max_val)
		{
			max_val=weeks[i];
			max_week=i;
		}
	}
	
	printf("%d %d\n",max_week,max_val);
	for(i=1;i<=5;i++)
	{
		for(j=1;j<=5;j++)
		{
			if(l[i][j]<=max_week&&r[i][j]>=max_week&&((x[i][j]==0)||(x[i][j]==1&&max_week%2==1)||(x[i][j]==2&&max_week%2==0)))
				printf("%s ",name[i][j]);
			else
				printf("EMPTY ");
		}
		printf("\n");
	}
	printf("%d %d\n",min_week,min_val);
	for(i=1;i<=5;i++)
	{
		for(j=1;j<=5;j++)
		{
			if(l[i][j]<=min_week&&r[i][j]>=min_week&&((x[i][j]==0)||(x[i][j]==1&&min_week%2==1)||(x[i][j]==2&&min_week%2==0)))
				printf("%s ",name[i][j]);
			else
				printf("EMPTY ");
		}
		printf("\n");
	}
	
	return 0;
}

