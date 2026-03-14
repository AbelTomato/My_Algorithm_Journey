#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int y;
int m[20]={0,31,29,31,30,31,30,31,31,30,31,30,31};

bool is_leap(int y)
{
	if(y%100==0&&y%400==0)
		return true;
	else if(y%100!=0&&y%4==0)
		return true;
	return false;
}

bool is_square(int x)
{
	int s=sqrt(x);
	return s*s==x;
}

int main()
{
	while(scanf("%d",&y)!=EOF)
	{
		if(!is_leap(y))
		{
			printf("no leap day\n");
			continue;
		}
		
		bool is_exist=false;
		int cur_m=1,cur_d=1;
		
		while(cur_m<=12)
		{
			if(is_square(y+cur_m*31+cur_d))
			{
				printf("%d %d %d\n",y,cur_m,cur_d);
				is_exist=true;
				break;
			}
			
			cur_d++;
			if(cur_d>m[cur_m])
			{
				cur_m++;
				cur_d=1;
			}
		}
		
		if(!is_exist)
			printf("no leap day\n");
	}
	
	return 0;
}

