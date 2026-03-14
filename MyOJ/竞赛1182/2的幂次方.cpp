#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int n;

int ppow(int a,int b)
{
	int i,res=1;
	for(i=1;i<=b;i++)
		res*=a;
	return res;
}

void dfs(int n)
{
	if(n==0)
		return;
		
	int p=0;
	int temp=1;
	
	while(temp*2<=n)
	{
		temp*=2;
		p++;
	}
	
	if(p==0)
		printf("2(0)");
	else if(p==1)
		printf("2");
	else
	{
		printf("2(");
		dfs(p);
		printf(")");
	}
	
	if(n>temp)
	{
		printf("+");
		dfs(n-temp);
	}
}

int main()
{
	scanf("%d",&n);
	dfs(n);
	
	return 0;
}

