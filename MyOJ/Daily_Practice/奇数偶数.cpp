#include <stdio.h>
int main()
{
	int x;
	while(scanf("%d",&x)!=EOF)
	{
		if(x%2==1)
		{
			printf("Odd\n");
		}
		else
		{
			printf("Even\n");
		}
	}
	return 0;
}
