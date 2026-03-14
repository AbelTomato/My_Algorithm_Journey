#include <stdio.h>
int main()
{
	int x;
	while(scanf("%d",&x)!=EOF)
	{
		int ans;
		if(x<=100)
		{
			ans=2*x-100;
		}
		else if(x>100&&x<=500)
		{
			ans=200;
		}
		else
		{
			ans=1.5*x-650;
		}
		
		printf("%d\n",ans);
	}
	return 0;
}
