#include <stdio.h>
int main()
{
	int x,y,z;
	while(scanf("%d%d%d",&x,&y,&z)!=EOF)
	{
		if(x<y)
		{
			x=y;
		}
		if(x<z)
		{
			x=z;
		}
		
		printf("%d\n",x);
	}
	return 0;
}
