#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 50

char name[maxn];
char dish[maxn][maxn];
double sum[maxn];
char line[maxn];
double total;
int cnt;

int main()
{
	fgets(name,sizeof(name),stdin);
	name[strcspn(name,"\n")]='\0';
	while(fgets(line,sizeof(line),stdin)!=NULL)
	{
		line[strcspn(line,"\n")]='\0';
		int len=strlen(line);
		int pos,i;
		
		for(i=0;i<len;i++)
		{
			if(line[i]>='0'&&line[i]<='9')
			{
				pos=i;
				break;
			}
		}
		
		double cur=1;
		double num=0;
		for(i=len-1;i>=pos;i--)
		{
			num+=(line[i]-'0')*cur;
			cur*=10;
		}
		
		char cur_name[maxn];
		strncpy(cur_name,line,pos-1);
		cur_name[pos-1]='\0';
				
		bool is_exist=false;
		int t;
		for(i=1;i<=cnt;i++)
		{
			if(strcmp(dish[i],cur_name)==0)
			{
				is_exist=true;
				t=i;
				break;
			}
		}
		
		if(is_exist)
			sum[t]+=num;
		else
		{
			cnt++;
			strcpy(dish[cnt],cur_name);
			sum[cnt]=num;
		}
	}
	
	printf("        #1 MT Takeaway\n\n");
	
	int name_len=strlen(name);
	int left_len,right_len;
	if(name_len%2==0)
		left_len=right_len=(30-name_len)/2-1;
	else
		left_len=(30-name_len)/2-1,right_len=left_len+1;
		
	int i,j;
	for(i=1;i<=left_len;i++)
		printf("-");
	printf(" "); 
	printf("%s",name);
	printf(" "); 
	for(i=1;i<=right_len;i++)
		printf("-");
	printf("\n");
		
	for(i=1;i<=cnt;i++)
	{
		int cur_len=strlen(dish[i]);
		int rem=20-cur_len;
		
		printf("%s",dish[i]);
		for(j=1;j<=rem;j++)
			printf(" ");
			
		printf("x");
		int cur_sum=sum[i];
		printf("%d",cur_sum);
		if(cur_sum<10)
			printf(" ");
			
		double price;
		if(strcmp(dish[i],"Fried beef pepper")==0)
			price=7;
		else if(strcmp(dish[i],"Lotus root soup")==0)
			price=4;
		else if(strcmp(dish[i],"Dried bean curd")==0)
			price=3;
		else if(strcmp(dish[i],"Potato")==0)
			price=2.5;
		else if(strcmp(dish[i],"Sauteed lettuce")==0)
			price=2.5;
		else if(strcmp(dish[i],"Rice")==0)
			price=1;
			
		double total_price=price*sum[i];
		total+=total_price;
		
		if(total_price<10)
			printf("  ");
		else if(total_price<100)
			printf(" ");
		printf("%.1lf",total_price);
		
		printf("\n");
	}
	
	total+=4;
	
	printf("Delivery fees: 4\n");
	printf("------------------------------\n");
	printf("                Total:");
	
	if(total<10)
		printf("   ");
	else if(total<100)
		printf("  ");
	else
		printf(" ");
	printf("%.1lf",total);
	
	return 0;
}

