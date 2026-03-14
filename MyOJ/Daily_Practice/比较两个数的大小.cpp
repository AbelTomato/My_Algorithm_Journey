#include <stdio.h>
int main()
{
	int x,y;
	while(scanf("%d%d",&x,&y)!=EOF)
	{
		if(x<y)
		{
			x=y;
		}
		
		printf("%d\n",x);
	}
	return 0;
}
