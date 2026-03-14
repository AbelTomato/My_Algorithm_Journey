#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int a[10];
int cnt[10];

int main()
{
	while(scanf("%d%d%d%d%d%d",&a[0],&a[1],&a[2],&a[3],&a[4],&a[5])!=EOF)
	{
		int i;
		bool flag_6=false,flag_5=false;
		for(i=1;i<=6;i++)
		{
			cnt[i]=0;
		}
		
		for(i=0;i<6;i++)
		{
			cnt[a[i]]++;
			if(cnt[a[i]]==6)
			{
				flag_6=true;
			}
			else if(cnt[a[i]]==5)
			{
				flag_5=true;
			}
		}
		
		if(flag_6||(flag_5&&cnt[4]==1))
		{
			printf("状元\n");
		}
		else if(cnt[1]==1&&cnt[2]==1&&cnt[3]==1&&cnt[4]==1&&cnt[5]==1)
		{
			printf("对堂\n");
		}
		else if(cnt[4]==3)
		{
			printf("三红\n");
		}
		else if(cnt[1]==4||cnt[2]==4||cnt[3]==4||cnt[5]==4||cnt[6]==4)
		{
			printf("四进\n");
		}
		else if(cnt[4]==2)
		{
			printf("二举\n");
		}
		else if(cnt[4]==1)
		{
			printf("一秀\n");
		}
		else
		{
			printf("再接再厉\n");
		}
	}
	
	return 0;
}

