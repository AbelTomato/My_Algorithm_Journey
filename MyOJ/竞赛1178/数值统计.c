#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
int main()
{
	int n,cnt1,cnt2,cnt3;
	double a;
	
	while(scanf("%d",&n))
	{
		if(n==0)
			break;
			
		cnt1=0,cnt2=0,cnt3=0;
		int i;
		for(i=1;i<=n;i++)
		{
			scanf("%lf",&a);
			if(a<0)
				cnt1++;
			else if(a>0)
				cnt3++;
			else
				cnt2++;
		}
		
		printf("%d %d %d\n",cnt1,cnt2,cnt3);
	}
	
	return 0;
}

