#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>

const int max_bit=510;

int main()
{
	char a[max_bit],b[max_bit];
	
	while(scanf("%s%s",a,b)!=EOF)
	{
		int len_a=strlen(a);
		int len_b=strlen(b);
		
		int x[max_bit],y[max_bit],ans[max_bit<<1];
		int i,j;
		
		for(i=0;i<max_bit;i++)
		{
			x[i]=y[i]=0;
		}
		for(i=0;i<(max_bit<<1);i++)
		{
			ans[i]=0;
		}
		
		for(i=0;i<len_a;i++)
		{
			x[i]=a[len_a-i-1]-'0';
		}
		for(i=0;i<len_b;i++)
		{
			y[i]=b[len_b-i-1]-'0';
		}
		
		for(i=0;i<len_a;i++)
		{
			for(j=0;j<len_b;j++)
			{
				ans[i+j]+=x[i]*y[j];
			}
		}
		
		int len=len_a+len_b;
		for(i=0;i<len;i++)
		{
			if(ans[i]>=10)
			{
				ans[i+1]+=ans[i]/10;
				ans[i]%=10;
			}
		}
		
		while(len>1&&(!ans[len-1]))
		{
			len--;
		}
		
		for(i=len-1;i>=0;i--)
		{
			printf("%d",ans[i]);
		}
		printf("\n");
	}
	
	return 0;
}

