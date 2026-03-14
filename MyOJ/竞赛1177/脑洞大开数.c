#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 210

int n;
char num[maxn];

int main()
{
	while(scanf("%d%s",&n,num)!=EOF)
	{
		int carry=1,i;
		for(i=0;i<n;i++)
		{
			int sum=num[i]-'0'+carry;
			num[i]=sum%10+'0';
			carry=sum/10;
		}
		
		if(carry>0)
			num[n++]=carry+'0',num[n]='\0';
		
		for(i=0;i<n;i++)
			printf("%c",num[i]);
		printf("\n");
	}
	
	return 0;
}

