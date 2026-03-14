#include <stdio.h>
#include <stdlib.h>
int main()
{
	int a[5];
	while(scanf("%d%d%d%d",&a[1],&a[2],&a[3],&a[4])!=EOF)
	{
		for(int i=1;i<4;i++)
		{
			for(int j=i+1;j<=4;j++)
			{
				if(a[i]<a[j])
				{
					int temp=a[i];
					a[i]=a[j];
					a[j]=temp;
				}
			}
		}
		
		int ans=a[1];
		for(int i=1;i<4;i++)
		{
			if(a[i]!=a[i+1])
			{
				ans=a[i+1];
				break;
			}
		}
		printf("%d\n",ans);
	}
	
	return 0;
}
