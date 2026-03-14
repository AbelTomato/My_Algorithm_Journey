#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 10010
#define maxs 110

bool cmp(char* a,char* b)
{
	int len_a=strlen(a),len_b=strlen(b);
	int min_len=(len_a<len_b ? len_a : len_b);
	int i;
	
	for(i=0;i<min_len;i++)
	{
		char c1=a[i],c2=b[i];
		
		if(c1!=c2)
		{
			char lower_c1=tolower(c1);
			char lower_c2=tolower(c2);
			
			if(isalpha(lower_c1)&&isalpha(lower_c2))
			{
				return lower_c1>lower_c2;
			}
			else
			{
				return c1>c2;
			}
		}
	}
	
	return len_a>len_b;
}

int main()
{
	char lines[maxn][maxs];
	int i,j,cnt=0;
	
	while(fgets(lines[cnt],sizeof(lines[cnt]),stdin)!=NULL)
	{
		lines[cnt][strcspn(lines[cnt],"\n")]='\0';
		cnt++;
	}
	
	for(i=0;i<cnt;i++)
	{
		for(j=i+1;j<cnt;j++)
		{
			if(cmp(lines[i],lines[j]))
			{
				char temp[maxs];
				strcpy(temp,lines[i]);
				strcpy(lines[i],lines[j]);
				strcpy(lines[j],temp);
			}
		}
	}
	
	for(i=0;i<cnt;i++)
	{
		printf("%s",lines[i]);
		if(i<cnt-1)
			printf("\n");
	}
	
	return 0;
}

