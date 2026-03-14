#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int n;
int a,b,d1,d2,d3;

int main()
{
	scanf("%d",&n);
	int i,j;
	
	for(i=1;i<=n;i++)
	{
		scanf("%d%d%d%d%d",&a,&d1,&b,&d2,&d3);
		
		int x=0,y=0,cur_p=1;
		while(a)
		{
			x+=cur_p*(a%10);
			a/=10;
			cur_p*=d1;
		}
		cur_p=1;
		while(b)
		{
			y+=cur_p*(b%10);
			b/=10;
			cur_p*=d2;
		}
		
		int res=x+y;
		int ans[100],cnt=0;
		while(res)
		{
			ans[cnt++]=res%d3;
			res/=d3;
		}
		
		for(j=cnt-1;j>=0;j--)
			printf("%d",ans[j]);
			
		if(i<n)
			printf("\n");
	}
	
	return 0;
}

