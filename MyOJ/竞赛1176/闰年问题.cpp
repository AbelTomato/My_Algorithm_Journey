#include <stdio.h>
#include <stdbool.h>
int main()
{
	int x;
	while(scanf("%d",&x)!=EOF)
	{
		bool flag=false;
		if(x%100==0)
		{
			if(x%400==0)
			{
				flag=true;
			}
		}
		else if(x%4==0)
		{
			flag=true;
		}
		
		if(flag)
		{
			printf("Leap year\n");
		}
		else
		{
			printf("Not leap year\n");
		}
	}
	
	return 0;
}
