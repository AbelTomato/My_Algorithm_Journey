#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
int main()
{
	int n,m;
	scanf("%d%d",&n,&m);
	if(n<m)
	{
		printf("-1");
		return 0;
	}
	
	n-=m;
	int num=n/7;
	int ans=(m<num ? m : num);
	int res=n-ans*7;
	if(ans==m-1&&res==3)
		ans--;
	else if(ans==m&&res>0)
		ans--;
		
	printf("%d",ans);
	
	return 0;
}

