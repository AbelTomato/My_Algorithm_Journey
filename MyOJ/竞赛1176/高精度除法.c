#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>

const int maxc=110;

int main()
{
	unsigned long long a,b;
	int c;
	
	while(scanf("%llu%llu%d",&a,&b,&c)!=EOF)
	{
		int ans[maxc];
		unsigned long long int_part=a/b;
		a%=b;
		
		if(!c)
		{
			if(a*10/b>=5)
			{
				int_part++;
			}
			
			printf("%llu",int_part);
		}
		else
		{
			int i;
			for(i=1;i<=c;i++)
			{
				a*=10;
				ans[i]=a/b;
				a%=b;
			}
			
			int next=(a*10)/b;
			if(next>=5)
			{
				ans[c]++;
				for(i=c;i>=1;i--)
				{
					if(ans[i]==10)
					{
						ans[i]=0;
						if(i==1)
						{
							int_part++;
						}
						else
						{
							ans[i-1]++;
						}
					}
					else
					{
						break;
					}
				}
			}
			
			printf("%llu.",int_part);
			for(i=1;i<=c;i++)
			{
				printf("%d",ans[i]);
			}
		}
		
		printf("\n");
	}
	
	return 0;
}

