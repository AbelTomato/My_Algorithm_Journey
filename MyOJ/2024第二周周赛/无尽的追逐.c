#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int t;
int x1,x2;

void solve()
{
	scanf("%d%d",&x1,&x2);
	if(x1<=x2)
	{
		printf("No\n");
		return;
	}
	
	int diff=x1-x2;
	if(diff%2==0)
		printf("Yes\n");
	else
		printf("No\n");
}

int main()
{
	scanf("%d",&t);
	while(t--)
		solve();
		
	return 0;
}

