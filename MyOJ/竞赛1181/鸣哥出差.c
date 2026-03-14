#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int x,y;

int main()
{
	while(scanf("%d%d",&x,&y)!=EOF)
	{
		int t1=(x/100*60)+x%100;
		int t2=(y/100*60)+y%100;
		
		int diff=t2-t1;
		int h=diff/60;
		int min=diff%60;
		
		printf("The train journey time is %d hours %d minutes.\n",h,min);
	}
	
	return 0;
}

