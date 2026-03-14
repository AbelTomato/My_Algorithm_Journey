#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int y,d;
int m1[15]={0,31,28,31,30,31,30,31,31,30,31,30,31};
int m2[15]={0,31,29,31,30,31,30,31,31,30,31,30,31};

bool is_leap(int y)
{
	if(y%100==0)
	{
		if(y%400==0)
		{
			return true;
		}
	}
	else if(y%4==0)
	{
		return true;
	}
	
	return false;
}

void print(int y,int m,int d)
{
	if(m>=10)
	{
		if(d>=10)
		{
			printf("%d.%d.%d",y,m,d);
		}
		else
		{
			printf("%d.%d.0%d",y,m,d);
		}
	}
	else
	{
		if(d>=10)
		{
			printf("%d.0%d.%d",y,m,d);
		}
		else
		{
			printf("%d.0%d.0%d",y,m,d);
		}
	}
	printf("\n");
}

int main()
{
	while(scanf("%d%d",&y,&d)!=EOF)
	{
		int i=1;
		if(is_leap(y))
		{
			while(d>m2[i])
			{
				d-=m2[i];
				i++;
			}
			
			print(y,i,d);
		}
		else
		{
			int i=1;
			while(d>m1[i])
			{
				d-=m1[i];
				i++;
			}
			
			print(y,i,d);
		}
	}
	
	return 0;
}

