#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 10

char x[maxn];

int main()
{
	while(scanf("%s",x)!=EOF)
	{
		int i;
		int len=strlen(x);
		bool is_zero=false;
		
		for(i=len-1;i>=0;i--)
		{
			if(x[i]=='0'&&is_zero)
				printf("%c",x[i]);
			else if(x[i]!='0')
			{
				is_zero=true;
				printf("%c",x[i]);
			}
		}
		
		printf("\n");
	}
	
	return 0;
}

