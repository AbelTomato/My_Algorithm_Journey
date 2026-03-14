#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 100

int n,k,i;
char op[maxn];

int main()
{
	scanf("%d",&n);
	while(n--)
	{
		scanf("%d",&k);
		while(k--)
		{
			scanf("%s",op);
			int len=strlen(op);
			
			bool is_valid=true;;
			for(i=0;i<len;i++)
			{
				if(!isdigit(op[i])&&!isalpha(op[i])&&op[i]!='_')
				{
					is_valid=false;
					break;
				}
			}
			
			if(!is_valid||isdigit(op[0]))
				printf("0");
			else
				printf("1");
			
			if(k)
				printf(" ");
		}
		
		if(n)
			printf("\n");
	}
	
	return 0;
}

