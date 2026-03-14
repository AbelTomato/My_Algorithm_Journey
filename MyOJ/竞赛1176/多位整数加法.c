#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
const int max_bit=25;

int main()
{
	char a[max_bit],b[max_bit];
	while(scanf("%s%s",a,b)!=EOF)
	{
		int x[max_bit],y[max_bit],z[max_bit];
		int i;
		int len_a=strlen(a);
		int len_b=strlen(b);
		bool check=false;
		
		for(i=1;i<=20;i++)
		{
			x[i]=y[i]=z[i]=0;
		}
		for(i=0;i<len_a;i++)
		{
			int idx=20-(len_a-i)+1;
			x[idx]=a[i]-'0';
			if(x[idx])
			{
				check=true;
			}
		}
		for(i=0;i<len_b;i++)
		{
			int idx=20-(len_b-i)+1;
			y[20-(len_b-i)+1]=b[i]-'0';
			if(x[idx])
			{
				check=true;
			}
		}
		
		if(!check)
		{
			printf("0\n");
			continue;
		}
		
//		for(i=1;i<=20;i++)
//		{
//			printf("%d",x[i]);
//		}
//		printf("\n");
//		for(i=1;i<=20;i++)
//		{
//			printf("%d",y[i]);
//		}

		int now_val=0;
		for(i=20;i>=1;i--)
		{
			int sum=x[i]+y[i]+now_val;
//			printf("%d\n",sum);
			z[i]=sum%10;
//			printf("%d\n",z[i]);
			now_val=sum/10;
		}
		
		bool flag=false;
		for(i=1;i<=20;i++)
		{
			if(z[i]==0&&flag)
			{
				printf("%d",z[i]);
			}
			else if(z[i])
			{
				flag=true;
				printf("%d",z[i]);
			}
		}
		
		printf("\n");
	}
	return 0;
}

