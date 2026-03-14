#include <stdio.h>
#include <stdbool.h>
int main()
{
	int x;
	const int max_val=30;
	int mem[max_val];
	mem[0]=1;
	
	int i=1;
	while(i<=24)
	{
		mem[i]=(mem[i-1]*i)%1000000;
		i++;
	}
	
	while(scanf("%d",&x)!=EOF)
	{
		if(x>=25)
		{
			printf("000000\n");
		}
		else
		{
			int now_val=mem[x];
			now_val%=1000000;
			
			if(now_val<10)
			{
				printf("00000%d\n",now_val);
			}
			else if(now_val<100)
			{
				printf("0000%d\n",now_val);
			}
			else if(now_val<1000)
			{
				printf("000%d\n",now_val);
			}
			else if(now_val<10000)
			{
				printf("00%d\n",now_val);
			}
			else if(now_val<100000)
			{
				printf("0%d\n",now_val);
			}
			else
			{
				printf("%d\n",now_val);
			}
		}
	}
	
	return 0;
}

