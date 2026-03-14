#include <stdio.h>
#include <stdbool.h>
int leap[15]={0,31,29,31,30,31,30,31,31,30,31,30,31};
int not_leap[15]={0,31,28,31,30,31,30,31,31,30,31,30,31};
int main()
{
	int x,y,z;
	while(scanf("%d%d%d",&x,&y,&z)!=EOF)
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
		
		int ans=0;
		
		if(flag)
		{
			for(int i=1;i<y;i++)
			{
				ans+=leap[i];
			}
			
			ans+=z;
		}
		else
		{
			for(int i=1;i<y;i++)
			{
				ans+=not_leap[i];
			}
			
			ans+=z;
		}
		
		printf("%d\n",ans);
	}
	
	return 0;
}
