#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 110

char line[maxn];

int main()
{
	fgets(line,sizeof(line),stdin);
	line[strcspn(line,"\n")]='\0';
	int pos=4;
	while(line[pos]==' ')
		pos++;
	int i;
	for(i=pos;i<strlen(line);i++)
		printf("%c",line[i]);
		
	return 0;
}

