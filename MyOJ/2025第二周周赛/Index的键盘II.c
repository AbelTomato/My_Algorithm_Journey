#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 1010

char line[maxn];

int main()
{
	scanf("%s",line);
	int len=strlen(line);
	int i;
	
	for(i=0;i<len;i++)
	{
		if(line[i]=='E')
			printf("M");
		else if(line[i]=='L')
			printf("I");
		else if(line[i]=='Y')
			printf("S");
		else if(line[i]=='S')
			printf("A");
		else if(line[i]=='I')
			printf("K");
		else if(line[i]=='A')
			printf("I");
		else
			printf("%c",line[i]);
	}
	
	return 0;
}

