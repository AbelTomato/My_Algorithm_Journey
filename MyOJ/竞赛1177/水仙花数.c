#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
int main()
{
	int m,n;
	
	while(scanf("%d%d",&m,&n)!=EOF)
	{
		int i;
		bool flag=false;
		
		for(i=m;i<=n;i++)
		{
			int temp=i;
			int sum=0;
			
			while(temp)
			{
				int last_bit=temp%10;
				sum+=last_bit*last_bit*last_bit;
				temp/=10;
			}
			
			if(sum==i)
			{
				if(flag)
				{
					printf(" ");
				}
				flag=true;
				printf("%d",i);
			}
		}
		
		if(!flag)
		{
			printf("no");
		}
		
		printf("\n");
	}
	
	return 0;
}

