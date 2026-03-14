#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int t;
ull a,b,c,d;

ull min(ull a,ull b)
{
	return (a<b ? a : b);
}

ull max(ull a,ull b)
{
	return (a>b ? a : b);
}

void solve()
{
	scanf("%llu%llu%llu%llu",&a,&b,&c,&d);
	ull sum=a+b+c+d;
	ull num=sum/9;
	printf("%llu ",num);
	
	ull n1=2*num,n2=4*num,n3=num,n4=2*num;
	ull need=0;
	if(a<n1)
		need+=(n1-a);
	if(b<n2)
		need+=(n2-b);
	if(c<n3)
		need+=(n3-c);
	if(d<n4)
		need+=(n4-d);
		
	need+=num;
	printf("%llu\n",need);
}

int main()
{
	scanf("%d",&t);
	while(t--)
		solve();
		
	return 0;
}

