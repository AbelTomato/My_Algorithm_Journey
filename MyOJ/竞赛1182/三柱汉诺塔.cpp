#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int n;
int cnt,lim;

void hanoi(int n,char from,char to,char aux)
{
	if(n==1)
	{
		cnt++;
		printf("Step %d:%c -> %c\n",cnt,from,to);
			
		return;
	}
	
	hanoi(n-1,from,aux,to);
	
	cnt++;
	printf("Step %d:%c -> %c\n",cnt,from,to);
		
	hanoi(n-1,aux,to,from);
}

int main()
{
	while(scanf("%d",&n)!=EOF)
	{
		lim=pow(2,n)-1;
		cnt=0;
		hanoi(n,'A','C','B');
	}
	
	return 0;
}

